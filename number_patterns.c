#include <stdio.h>

void rightTriangle(int rows);
void invertedTriangle(int rows);
void numberTriangle(int rows);
void floydTriangle(int rows);
void numberPyramid(int rows);

int main()
{
    int choice, rows;

    do
    {
        printf("\n===== NUMBER PATTERN GENERATOR =====\n");
        printf("1. Right-angled Star Triangle\n");
        printf("2. Inverted Star Triangle\n");
        printf("3. Number Triangle\n");
        printf("4. Floyd's Triangle\n");
        printf("5. Number Pyramid\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice >= 1 && choice <= 5)
        {
            printf("Enter number of rows (1 to 15): ");
            scanf("%d", &rows);

            if (rows < 1 || rows > 15)
            {
                printf("Invalid row count. Enter a value from 1 to 15.\n");
                continue;
            }
        }

        switch (choice)
        {
            case 1:
                rightTriangle(rows);
                break;
            case 2:
                invertedTriangle(rows);
                break;
            case 3:
                numberTriangle(rows);
                break;
            case 4:
                floydTriangle(rows);
                break;
            case 5:
                numberPyramid(rows);
                break;
            case 6:
                printf("Thank you for using the program!\n");
                break;
            default:
                printf("Invalid choice. Select a number from 1 to 6.\n");
        }
    } while (choice != 6);

    return 0;
}

void rightTriangle(int rows)
{
    int i, j;
    printf("\nRight-angled Star Triangle:\n");
    for (i = 1; i <= rows; i++)
    {
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }
}

void invertedTriangle(int rows)
{
    int i, j;
    printf("\nInverted Star Triangle:\n");
    for (i = rows; i >= 1; i--)
    {
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }
}

void numberTriangle(int rows)
{
    int i, j;
    printf("\nNumber Triangle:\n");
    for (i = 1; i <= rows; i++)
    {
        for (j = 1; j <= i; j++)
            printf("%d ", j);
        printf("\n");
    }
}

void floydTriangle(int rows)
{
    int i, j, number = 1;
    printf("\nFloyd's Triangle:\n");
    for (i = 1; i <= rows; i++)
    {
        for (j = 1; j <= i; j++)
            printf("%d ", number++);
        printf("\n");
    }
}

void numberPyramid(int rows)
{
    int i, j, space;
    printf("\nNumber Pyramid:\n");
    for (i = 1; i <= rows; i++)
    {
        for (space = 1; space <= rows - i; space++)
            printf(" ");

        for (j = 1; j <= i; j++)
            printf("%d ", j);

        for (j = i - 1; j >= 1; j--)
            printf("%d ", j);

        printf("\n");
    }
}
