#include <stdio.h>
#include <stdlib.h> // For rand() and srand()
#include <time.h>   // For time() to seed the random number generator
#include <string.h> // For strlen()

/**
 * @brief Simple Movie Suggester Program in C
 *
 * This program prompts the user to select a genre (1-4) and then randomly
 * suggests a movie from a predefined list for that genre.
 */

// Define the available genres and their corresponding movie lists
#define NUM_ACTION_MOVIES 3
const char *action_movies[NUM_ACTION_MOVIES] = {
    "The Dark Knight",
    "Mad Max: Fury Road",
    "Inception"
};

#define NUM_COMEDY_MOVIES 3
const char *comedy_movies[NUM_COMEDY_MOVIES] = {
    "Monty Python and the Holy Grail",
    "Superbad",
    "Airplane!"
};

#define NUM_HORROR_MOVIES 3
const char *horror_movies[NUM_HORROR_MOVIES] = {
    "The Exorcist",
    "Hereditary",
    "Psycho"
};

#define NUM_SCI_FI_MOVIES 3
const char *sci_fi_movies[NUM_SCI_FI_MOVIES] = {
    "Dune",
    "Blade Runner 2049",
    "2001: A Space Odyssey"
};


int main() {
    int choice;
    int random_index;

    // Initialize the random number generator using the current time.
    // This makes sure we get a different movie each time the program runs.
    srand(time(NULL));

    printf("Welcome to the Simple Movie Suggester!\n");
    printf("--------------------------------------\n");
    printf("Please choose a genre by entering the corresponding number:\n");
    printf("1. Action\n");
    printf("2. Comedy\n");
    printf("3. Horror\n");
    printf("4. Sci-Fi\n");
    printf("Enter your choice (1-4): ");

    // Read user input
    if (scanf("%d", &choice) != 1) {
        printf("\nInvalid input. Please enter a number between 1 and 4.\n");
        return 1;
    }

    printf("\n--- Movie Suggestion ---\n");

    // Use a switch statement to handle the different genre choices
    switch (choice) {
        case 1:
            // Generate a random index within the bounds of the Action movie array
            random_index = rand() % NUM_ACTION_MOVIES;
            printf("For an action-packed evening, we suggest:\n");
            printf(">> %s\n", action_movies[random_index]);
            break;

        case 2:
            // Generate a random index for the Comedy list
            random_index = rand() % NUM_COMEDY_MOVIES;
            printf("Need a laugh? How about:\n");
            printf(">> %s\n", comedy_movies[random_index]);
            break;

        case 3:
            // Generate a random index for the Horror list
            random_index = rand() % NUM_HORROR_MOVIES;
            printf("If you dare, watch this horror film:\n");
            printf(">> %s\n", horror_movies[random_index]);
            break;

        case 4:
            // Generate a random index for the Sci-Fi list
            random_index = rand() % NUM_SCI_FI_MOVIES;
            printf("Explore the future with:\n");
            printf(">> %s\n", sci_fi_movies[random_index]);
            break;

        default:
            printf("Sorry, that is not a valid genre choice. Please try again with 1, 2, 3, or 4.\n");
            return 1; // Indicate an error
    }

    printf("--------------------------------------\n");
    printf("Enjoy your movie!\n");

    return 0; // Indicate successful execution
}
