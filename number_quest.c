/*
   Number Quest - Guess the Secret Number
   FOCP-I Mini Project (C Programming)
   The NorthCap University

   The computer thinks of a secret number and you have to guess it.
   After every guess it tells you if your guess is too high or too low.
   You have limited chances, so think before you guess!
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/* function declarations */
void showMenu();
void showRules();
int chooseLevel();
int playGame(int level);
void clearInput();

int main()
{
    int choice;
    int score;
    int level;
    int gamesPlayed = 0;
    int gamesWon = 0;
    int totalScore = 0;
    int highScore = 0;

    /* this makes rand() give a different number every time we run */
    srand(time(0));

    printf("**************************************\n");
    printf("*     WELCOME TO NUMBER QUEST GAME    *\n");
    printf("**************************************\n");

    while (1)
    {
        showMenu();
        printf("Enter your choice: ");

        /* if user types a letter, scanf will not return 1 */
        if (scanf("%d", &choice) != 1)
        {
            printf("Please enter a number only!\n");
            clearInput();
            continue;
        }

        switch (choice)
        {
        case 1:
            level = chooseLevel();
            score = playGame(level);
            gamesPlayed++;

            if (score > 0)
            {
                gamesWon++;
                totalScore = totalScore + score;

                if (score > highScore)
                {
                    highScore = score;
                    printf("Wow! New High Score!\n");
                }
            }
            break;

        case 2:
            showRules();
            break;

        case 3:
            printf("\n------ YOUR SCORE CARD ------\n");
            printf("Games Played : %d\n", gamesPlayed);
            printf("Games Won    : %d\n", gamesWon);
            printf("Games Lost   : %d\n", gamesPlayed - gamesWon);
            printf("Total Score  : %d\n", totalScore);
            printf("High Score   : %d\n", highScore);
            printf("-----------------------------\n");
            break;

        case 4:
            printf("\nYou played %d games and scored %d points.\n", gamesPlayed, totalScore);
            printf("Thank you for playing Number Quest! Bye :)\n");
            return 0;

        default:
            printf("Wrong choice! Please enter 1 to 4.\n");
        }
    }

    return 0;
}

/* prints the main menu */
void showMenu()
{
    printf("\n========== MAIN MENU ==========\n");
    printf("1. Play Game\n");
    printf("2. Rules\n");
    printf("3. Score Card\n");
    printf("4. Exit\n");
    printf("===============================\n");
}

/* prints the rules of the game */
void showRules()
{
    printf("\n------------ RULES ------------\n");
    printf("1. Choose a level: Easy, Medium or Hard.\n");
    printf("2. Computer will pick a secret number.\n");
    printf("3. Guess the number. You will get a hint\n");
    printf("   if your guess is too high or too low.\n");
    printf("4. Guess it before your chances finish!\n\n");
    printf("Easy   : 1 to 50,  10 chances, 10 points per chance left\n");
    printf("Medium : 1 to 100,  8 chances, 20 points per chance left\n");
    printf("Hard   : 1 to 200,  7 chances, 30 points per chance left\n");
    printf("-------------------------------\n");
}

/* asks the user for level and keeps asking until it is 1, 2 or 3 */
int chooseLevel()
{
    int level;

    printf("\nSelect Level\n");
    printf("1. Easy   (1 - 50)\n");
    printf("2. Medium (1 - 100)\n");
    printf("3. Hard   (1 - 200)\n");

    while (1)
    {
        printf("Enter level (1-3): ");

        if (scanf("%d", &level) != 1)
        {
            printf("Please enter a number only!\n");
            clearInput();
        }
        else if (level < 1 || level > 3)
        {
            printf("Level must be 1, 2 or 3.\n");
        }
        else
        {
            return level;
        }
    }
}

/* plays one round of the game and returns the score (0 if lost) */
int playGame(int level)
{
    int maxNumber, chances, points;
    int secret, guess;
    int tries = 0;
    int score;

    /* set range, chances and points according to level */
    if (level == 1)
    {
        maxNumber = 50;
        chances = 10;
        points = 10;
    }
    else if (level == 2)
    {
        maxNumber = 100;
        chances = 8;
        points = 20;
    }
    else
    {
        maxNumber = 200;
        chances = 7;
        points = 30;
    }

    /* random number from 1 to maxNumber */
    secret = rand() % maxNumber + 1;

    printf("\nI am thinking of a number between 1 and %d.\n", maxNumber);
    printf("You have %d chances. Start guessing!\n", chances);

    while (tries < chances)
    {
        printf("\nGuess %d: ", tries + 1);

        if (scanf("%d", &guess) != 1)
        {
            printf("Please enter a number only!\n");
            clearInput();
            continue;   /* wrong input does not count as a chance */
        }

        if (guess < 1 || guess > maxNumber)
        {
            printf("Enter a number between 1 and %d.\n", maxNumber);
            continue;
        }

        tries++;

        if (guess == secret)
        {
            score = (chances - tries + 1) * points;
            printf("\nCongratulations! You guessed it right!\n");
            printf("The number was %d.\n", secret);
            printf("You took %d tries. Your score: %d\n", tries, score);
            return score;
        }
        else if (guess > secret)
        {
            printf("Too High! Try a smaller number.\n");
        }
        else
        {
            printf("Too Low! Try a bigger number.\n");
        }

        printf("Chances left: %d\n", chances - tries);
    }

    printf("\nGame Over! You have no chances left.\n");
    printf("The secret number was %d.\n", secret);
    return 0;
}

/* removes the wrong input left in the keyboard buffer */
void clearInput()
{
    int ch = getchar();

    while (ch != '\n')
    {
        if (ch == EOF)      /* input is closed, so stop the program */
            exit(0);
        ch = getchar();
    }
}
