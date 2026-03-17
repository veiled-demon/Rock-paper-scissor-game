#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int userChoice;
    int computerChoice;
    int score = 0;
    char again;

    srand(time(0));

    printf("=========================================\n");
    printf("   ROCK, PAPER, SCISSORS CHAMPIONSHIP    \n");
    printf("=========================================\n");

    do {
        printf("\n--- NEW ROUND ---\n");
        printf("1. Rock\n");
        printf("2. Paper\n");
        printf("3. Scissors\n");
        printf("Enter your choice (1-3): ");
        scanf("%d", &userChoice);

        // Computer's random choice
        computerChoice = rand() % 3 + 1;

        // The following sub-sysytem is responsible for displaying the computer's choice
        printf("\nComputer chose: ");
        if (computerChoice == 1) {
            printf("Rock\n");
        } else if (computerChoice == 2) {
            printf("Paper\n");
        } else if (computerChoice == 3) {
            printf("Scissors\n");
        }

        printf("Result: ");
        
        // The following subsystem determines the outcome of the round and updates the score accordingly
        switch (userChoice) {
            case 1:
                switch (computerChoice) {
                    case 1: printf("It's a tie!\n"); break;
                    case 2: printf("Computer wins!\n"); break;
                    case 3: printf("You win!\n"); score += 10; break;
                }
                break;
            case 2:
                switch (computerChoice) {
                    case 1: printf("You win!\n"); score += 10; break;
                    case 2: printf("It's a tie!\n"); break;
                    case 3: printf("Computer wins!\n"); break;
                }
                break;
            case 3:
                switch (computerChoice) {
                    case 1: printf("Computer wins!\n"); break;
                    case 2: printf("You win!\n"); score += 10; break;
                    case 3: printf("It's a tie!\n"); break;
                }
                break;
            default:
                printf("Wrong Input! Please pick 1, 2, or 3.\n");
                break;
        }

        printf("\nCurrent Score: %d\n", score);
        printf("~`~`~`~`~`~`~`~`~`~`~`~`~`~`~`\n");
        printf("Do you want to play again? (y/n): ");
        scanf(" %c", &again);

    } while (again == 'y' || again == 'Y'); 

    printf("\n=========================================\n");
    printf("  FINAL SCORE: %d\n", score);
    printf("  Thanks for playing!\n");
    printf("=========================================\n");

    return 0;
}