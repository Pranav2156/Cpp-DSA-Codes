#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// --- Data Structures and World Definition ---

// Define directions for easier access to exits array
#define NORTH 0
#define SOUTH 1
#define EAST  2
#define WEST  3

// Structure to define a room
struct Room {
    char* description;
    int exits[4]; // N, S, E, W
};

// Define all the rooms in our small world (3 rooms total)
struct Room world[3] = {
    // Room 0: The Hall
    {
        "You are in a grand hall. There are doors to the north and east.",
        {1, -1, 2, -1} // Exits: North leads to room 1, East to room 2
    },
    // Room 1: The Kitchen
    {
        "You are in a dusty kitchen. A door leads south.",
        {-1, 0, -1, -1} // Exits: South leads to room 0
    },
    // Room 2: The Garden
    {
        "You are in a serene garden. A path leads west.",
        {-1, -1, -1, 0} // Exits: West leads to room 0
    }
};

// Player's current location (index in the world array)
int currentPlayerLocation = 0;


// --- Function Prototypes ---
void showInstructions();
void startGame();
void processInput(char input[]);


// --- Main Function (The Menu) ---
int main() {
    int choice;

    while (1) {
        printf("\n--- TEXT ADVENTURE ---\n");
        printf("1. Start Adventure\n");
        printf("2. How to Play\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar(); // Consume the newline character left by scanf

        switch (choice) {
            case 1:
                startGame();
                break;
            case 2:
                showInstructions();
                break;
            case 3:
                printf("Goodbye!\n");
                exit(0);
            default:
                printf("Invalid choice. Please try again.\n");
        }
    }
    return 0;
}


/**
 * @brief This function contains the main game loop.
 */
void startGame() {
    char input[20];
    currentPlayerLocation = 0; // Start in the hall

    printf("\n--- The Adventure Begins! ---\n");

    while (1) {
        // Print the description of the current room
        printf("\n%s\n", world[currentPlayerLocation].description);
        printf("> ");

        // Get user input
        fgets(input, sizeof(input), stdin);
        input[strcspn(input, "\n")] = 0; // Remove trailing newline

        // Check for quit command first
        if (strcmp(input, "quit") == 0) {
            printf("Leaving the adventure...\n");
            break;
        }

        // Process other commands
        processInput(input);
    }
}


/**
 * @brief This function processes the player's typed command.
 */
void processInput(char input[]) {
    int newLocation = -1;

    if (strcmp(input, "go north") == 0) {
        newLocation = world[currentPlayerLocation].exits[NORTH];
    } else if (strcmp(input, "go south") == 0) {
        newLocation = world[currentPlayerLocation].exits[SOUTH];
    } else if (strcmp(input, "go east") == 0) {
        newLocation = world[currentPlayerLocation].exits[EAST];
    } else if (strcmp(input, "go west") == 0) {
        newLocation = world[currentPlayerLocation].exits[WEST];
    } else if (strcmp(input, "look") == 0) {
        // "look" doesn't change location, just re-prints description
        // The loop in startGame() will handle this automatically
        printf("You look around."); // Just give some feedback
    } else {
        printf("I don't understand that command.");
    }

    // Update player location if the move was valid
    if (newLocation != -1) {
        currentPlayerLocation = newLocation;
    } else {
        // Only print error if they were trying to move
        if (strncmp(input, "go", 2) == 0) {
            printf("You can't go that way.");
        }
    }
    printf("\n");
}


/**
 * @brief This function displays the game's instructions.
 */
void showInstructions() {
    printf("\n--- How to Play ---\n");
    printf("Type commands to interact with the world.\n");
    printf("Valid commands are:\n");
    printf(" - 'go north'\n");
    printf(" - 'go south'\n");
    printf(" - 'go east'\n");
    printf(" - 'go west'\n");
    printf(" - 'look' (to see the room description again)\n");
    printf(" - 'quit' (to exit the game from within the adventure)\n");
}