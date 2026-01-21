#include <stdio.h>
#include <time.h>
#include <stdlib.h>
// want to add some extra feature
int main()
{
    int random, mode;
    int guess, range;
    int max_attempts;
    int attempts = 0;
    srand(time(0));
    printf("Welcome to the World of Guessing Number..\n");
    printf("======== DIFFICULTY LEVELS ========\n");
    printf("1.Easy  (1-50, unlimited attempts)\n");
    printf("2.Medium  (1-100, 7 attempts)\n");
    printf("3.Hard  (1-500, 5 attempts)\n");
    printf("Choose dificulty (1-3): ");
    scanf("%d", &mode);
    if (mode == 1)
    {
        range = 50;
        max_attempts = 0; // 0 means unlimited
    }
    else if (mode == 2)
    {
        range = 100;
        max_attempts = 7;
    }
    else if (mode == 3)
    {
        range = 500;
        max_attempts = 5;
    }
    else
    {
        printf("Invalid !! Setting change to Medium.\n");
        range = 100;
        max_attempts = 7;
    }
    printf("\n");

    

    random = rand() % range + 1; // guessing between 1 to 100

    do
    {

        printf("\nPlease enter guess number : ");

        if (scanf("%d", &guess) != 1)
        {
            printf("Invalid input!Please enter a number only\n");
            while (getchar() != '\n')
            {
                continue;
            }
        }

       
         attempts++;
         
        if (guess < random)
        {
            printf("\nGuess larger number.");
        }

        else if (guess > random)
        {
            printf("\nGuess smaller number.");
        }
        else
        {
            printf("\nCongratulations !! You have successfully guessed the Number in %d attempts", attempts);
        }
            
        if (max_attempts>0 && attempts >= max_attempts)
        {
            printf("\n GAME OVER !! You've used all %d attempts.\n", max_attempts);
            printf("The number was : %d\n", random);
            break;
        }

    } while (random != guess);

    printf("\n Thanks for playing.");
    printf("\nDeveloped by: Md Shium Joarder");

    return 0;
}