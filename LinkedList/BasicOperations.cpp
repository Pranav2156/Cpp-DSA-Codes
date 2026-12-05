#include<iostream>
#include<vector>
#include<set>
#include<algorithm>

using namespace std;

class Node{
public:
int data;
Node* next;

Node(int val){
    data  = val;
    next = NULL;
}
};
class List{
    Node* head;
    Node* tail;

    public:
    List(){
        head = NULL;
        tail = NULL;
    }
    void push_front(int val){
        Node* newnode = new Node(val);
        if(head == NULL){
            head = tail = newnode;
            return;
        }
        newnode->next = head;
        head = newnode;
    }
    void push_back(int val){
        Node* newnode = new Node(val);
        if(head == NULL){
            head = tail = newnode;
            return;
        }
        tail->next = newnode;
        tail = newnode;
    }
    void pop_front(){
        Node* temp = head;
        if(head == NULL){
            cout<<"Linked List is Empty\n";
            return;
        }
        
    }
    void pop_back(){
        
    }
    void display(){
        Node* temp = head;
        while(temp != NULL){
            cout<<temp->data<<" ";
            temp = temp->next;
        }
        cout<<"NULL";
    }
};


int main(){
    List ll;
    ll.push_front(5);
    ll.push_front(2);
    ll.push_front(1);
    ll.push_front(6);
    ll.push_back(1);
    ll.push_back(0);
    ll.push_back(4);
    ll.push_back(6);

    ll.display();


    return 0;
}