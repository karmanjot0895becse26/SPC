#include <stdio.h>
#include <string.h>
int main()
{
    char str1[100], str2[100], temp[100];
    int choice;
do{
        printf("\n--- STRING FUNCTIONS MENU ---\n");
        printf("1. strlen()\n");
        printf("2. strcat()\n");
        printf("3. strcpy()\n");
        printf("4. strcmp()\n");
        printf("5. strrev()\n");
        printf("6. Exit\n");
 printf("Enter your choice: ");
        scanf("%d", &choice);
  switch(choice) {
            case 1:
                printf("Enter a string: ");
                scanf("%s", str1);
                printf("Length = %d", (int)strlen(str1));
                break;
 case 2:
                printf("Enter first string: ");
                scanf("%s", str1);
                printf("Enter second string: ");
                scanf("%s", str2);
                strcat(str1, str2);
                printf("Concatenated string = %s", str1);
                break;
 case 3:
                printf("Enter a string: ");
                scanf("%s", str1);
                strcpy(temp, str1);
                printf("Copied string = %s", temp);
                break;
case 4:
                printf("Enter first string: ");
                scanf("%s", str1);
                printf("Enter second string: ");
                scanf("%s", str2);
if(strcmp(str1, str2) == 0)
                    printf("Strings are equal");
                else
                    printf("Strings are not equal");
                break;
case 5:
                printf("Enter a string: ");
                scanf("%s", str1);
                printf("Reversed string = %s", strrev(str1));
                break;
case 6:
                printf("Exiting program...");
                break;
  default:
                printf("Invalid choice!");
        }
 } while(choice != 6);
return 0;
}
