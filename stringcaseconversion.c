#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char originals[30][100];
    char converted[30][100];
    char modes[30][20];

    int count, choice, i, j;

    printf("Enter number of strings: ");
    scanf("%d", &count);
    getchar();

    for(i = 0; i < count; i++)
    {
        printf("Enter string: ");
        fgets(originals[i], 100, stdin);

        printf("1. Uppercase\n");
        printf("2. Lowercase\n");
        printf("3. Title Case\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        getchar();

        strcpy(converted[i], originals[i]);

        if(choice == 1)
        {
            strcpy(modes[i], "Uppercase");

            for(j = 0; converted[i][j] != '\0'; j++)
            {
                converted[i][j] =
                    toupper(converted[i][j]);
            }
        }

        else if(choice == 2)
        {
            strcpy(modes[i], "Lowercase");

            for(j = 0; converted[i][j] != '\0'; j++)
            {
                converted[i][j] =
                    tolower(converted[i][j]);
            }
        }

        else if(choice == 3)
        {
            strcpy(modes[i], "Title Case");

            for(j = 0; converted[i][j] != '\0'; j++)
            {
                if(j == 0 || converted[i][j-1] == ' ')
                    converted[i][j] =
                        toupper(converted[i][j]);
                else
                    converted[i][j] =
                        tolower(converted[i][j]);
            }
        }
    }

    printf("\nOriginal\tMode\tConverted\n");

    for(i = 0; i < count; i++)
    {
        originals[i][strcspn(originals[i], "\n")] = '\0';

        printf("%s\t%s\t%s", originals[i],
               modes[i], converted[i]);
    }

    return 0;
}