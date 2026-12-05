#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

#define M 4

typedef struct BPlusTreeNode {
    int keys[M - 1];
    int num_keys;
    struct BPlusTreeNode *children[M];
    int is_leaf;
    struct BPlusTreeNode *next;
} BPlusTreeNode;

BPlusTreeNode *root = NULL;

void insertNonFull(BPlusTreeNode *node, int key);
void splitChild(BPlusTreeNode *parent, int index);

BPlusTreeNode *createNode(int is_leaf) {
    int i;
    BPlusTreeNode *newNode = (BPlusTreeNode *)malloc(sizeof(BPlusTreeNode));
    if (newNode == NULL) {
        printf("Memory allocation failed");
        exit(1);
    }
    newNode->num_keys = 0;
    newNode->is_leaf = is_leaf;
    newNode->next = NULL;
    for (i = 0; i < M; i++) {
        newNode->children[i] = NULL;
    }
    return newNode;
}

void splitChild(BPlusTreeNode *parent, int index) {
    int i;
    int mid_index;
    int key_to_parent;
    BPlusTreeNode *child = parent->children[index];
    BPlusTreeNode *newNode = createNode(child->is_leaf);

    if (child->is_leaf == 0) {
        newNode->num_keys = M / 2 - 1;
        for (i = 0; i < newNode->num_keys; i++) {
            newNode->keys[i] = child->keys[i + M / 2];
        }
        for (i = 0; i < M / 2; i++) {
            newNode->children[i] = child->children[i + M / 2];
        }
        key_to_parent = child->keys[M / 2 - 1];
        child->num_keys = M / 2 - 1;
        for (i = parent->num_keys; i > index; i--) {
            parent->children[i + 1] = parent->children[i];
        }
        parent->children[index + 1] = newNode;
        for (i = parent->num_keys - 1; i >= index; i--) {
            parent->keys[i + 1] = parent->keys[i];
        }
        parent->keys[index] = key_to_parent;
        parent->num_keys++;
    } else {
        mid_index = (M - 1) / 2;
        key_to_parent = child->keys[mid_index];
        newNode->num_keys = 0;
        for (i = mid_index; i < M - 1; i++) {
            newNode->keys[i - mid_index] = child->keys[i];
            newNode->num_keys++;
        }
        child->num_keys = mid_index;
        for (i = parent->num_keys; i > index; i--) {
            parent->children[i + 1] = parent->children[i];
        }
        parent->children[index + 1] = newNode;
        for (i = parent->num_keys - 1; i >= index; i--) {
            parent->keys[i + 1] = parent->keys[i];
        }
        parent->keys[index] = key_to_parent;
        parent->num_keys++;
        newNode->next = child->next;
        child->next = newNode;
    }
}

void insertNonFull(BPlusTreeNode *node, int key) {
    int i = node->num_keys - 1;
    if (node->is_leaf) {
        while (i >= 0 && node->keys[i] > key) {
            node->keys[i + 1] = node->keys[i];
            i--;
        }
        node->keys[i + 1] = key;
        node->num_keys++;
    } else {
        while (i >= 0 && node->keys[i] > key) {
            i--;
        }
        i++;
        if (node->children[i]->num_keys == M - 1) {
            splitChild(node, i);
            if (node->keys[i] < key) {
                i++;
            }
        }
        insertNonFull(node->children[i], key);
    }
}

void insert(int key) {
    if (root == NULL) {
        root = createNode(1);
        root->keys[0] = key;
        root->num_keys = 1;
    } else {
        if (root->num_keys == M - 1) {
            int i = 0;
            BPlusTreeNode *newRoot = createNode(0);
            newRoot->children[0] = root;
            splitChild(newRoot, 0);
            if (newRoot->keys[0] < key) {
                i++;
            }
            insertNonFull(newRoot->children[i], key);
            root = newRoot;
        } else {
            insertNonFull(root, key);
        }
    }
}

void traverse(BPlusTreeNode *node) {
    if (node != NULL) {
        int i;
        for (i = 0; i < node->num_keys; i++) {
            traverse(node->children[i]);
            printf("%d ", node->keys[i]);
        }
        traverse(node->children[i]);
    }
}

void main() {
    int item;
    printf("Enter items to insert into the B+ Tree (-999 to end):\n");
    do {
        scanf("%d", &item);
        if (item != -999) {
            insert(item);
        }
    } while (item != -999);
    printf("\nIn-order traversal of the B+ Tree: ");
    traverse(root);
    printf("\n");
    getch();
}