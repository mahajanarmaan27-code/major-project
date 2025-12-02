#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int getComputerChoice() {
    return rand() % 3;   // 0=Rock, 1=Paper, 2=Scissors
}

void printChoice(int choice) {
    if (choice == 0) printf("Rock");
    else if (choice == 1) printf("Paper");
    else printf("Scissors");
}

int main() {
    int user, comp;
    int userScore = 0, compScore = 0;
    int rounds;

    srand(time(NULL));  // Seed random number generator

    printf("===== Rock, Paper, Scissors =====\n");
    printf("Enter number of rounds you want to play: ");
    scanf("%d", &rounds);

    for (int i = 1; i <= rounds; i++) {

        printf("\nRound %d\n", i);
        printf("0 = Rock\n1 = Paper\n2 = Scissors\nEnter your choice: ");
        scanf("%d", &user);

        if (user < 0 || user > 2) {
            printf("Invalid choice! Try again.\n");
            i--;
            continue;
        }

        comp = getComputerChoice();

        printf("You chose: ");
        printChoice(user);
        printf("\nComputer chose: ");
        printChoice(comp);
        printf("\n");

        // Determine Winner
        if (user == comp) {
            printf("Result: Draw!\n");
        }
        else if ((user == 0 && comp == 2) ||
                 (user == 1 && comp == 0) ||
                 (user == 2 && comp == 1)) {
            printf("You win this round!\n");
            userScore++;
        }
        else {
            printf("Computer wins this round!\n");
            compScore++;
        }

        // Show score after each round
        printf("Score → You: %d | Computer: %d\n", userScore, compScore);
    }

    // Final Result
    printf("\n===== Final Result =====\n");
    printf("Your Score: %d\n", userScore);
    printf("Computer Score: %d\n", compScore);

    if (userScore > compScore)
        printf("Congratulations! You won the game!\n");
    else if (userScore < compScore)
        printf("Computer wins the game! Better luck next time.\n");
    else
        printf("Game is a Draw!\n");

    return 0;
}