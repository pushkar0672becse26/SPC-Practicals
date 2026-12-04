#include <stdio.h>
#include <string.h>   // header file for string functions

// Function to reverse a string (same work as strrev)
void reverseString(char str[])
{
    int start = 0;
    int end = strlen(str) - 1;
    char temp;

    while (start < end)
    {
        temp = str[start];
        str[start] = str[end];
        str[end] = temp;

        start++;
        end--;
    }
}

int main()
{
    char str1[100], str2[100];
    int choice, result, length;

    do
    {
        printf("\n------ STRING FUNCTIONS MENU ------\n");
        printf("1. strlen   2. strcat   3. strcpy\n");
        printf("4. strcmp   5. reverse  6. Exit\n");
        printf("Enter your choice : ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter a string : ");
                scanf("%s", str1);
                length = strlen(str1);
                printf("Length of the string = %d\n", length);
                break;

            case 2:
                printf("Enter first string  : ");
                scanf("%s", str1);
                printf("Enter second string : ");
                scanf("%s", str2);
                strcat(str1, str2);
                printf("After strcat, first string = %s\n", str1);
                break;

            case 3:
                printf("Enter a string to copy : ");
                scanf("%s", str1);
                strcpy(str2, str1);
                printf("After strcpy, second string = %s\n", str2);
                break;

            case 4:
                printf("Enter first string  : ");
                scanf("%s", str1);
                printf("Enter second string : ");
                scanf("%s", str2);
                result = strcmp(str1, str2);

                if (result == 0)
                {
                    printf("Both strings are equal\n");
                }
                else if (result < 0)
                {
                    printf("First string is smaller than the second\n");
                }
                else
                {
                    printf("First string is greater than the second\n");
                }
                break;

            case 5:
                printf("Enter a string : ");
                scanf("%s", str1);
                reverseString(str1);
                printf("Reversed string = %s\n", str1);
                break;

            case 6:
                printf("Exiting the program...\n");
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }

    } while (choice != 6);

    return 0;
}
