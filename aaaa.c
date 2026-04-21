#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int user;
    int computer;

    srand(time(NULL));

    while (1)
    {
        printf("가위(1), 바위(2), 보(3): ");
        scanf_s("%d", &user);

        computer = rand() % 3 + 1;

        printf("컴퓨터: %d\n", computer);

        if (user == computer)
        {
            printf("무승부\n");
        }
        else if (user == 1)
        {
            if (computer == 3)
                printf("이김\n");
            else
                printf("짐\n");
        }
        else if (user == 2)
        {
            if (computer == 1)
                printf("이김\n");
            else
                printf("짐\n");
        }
        else if (user == 3)
        {
            if (computer == 2)
                printf("이김\n");
            else
                printf("짐\n");
        }

        printf("\n");
    }
}