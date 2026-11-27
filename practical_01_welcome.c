#include<stdio.h>
int main()
{
    char name[50];
    int age;

    printf("Enter your name: ");
    scanf("%49s", name);
    printf("Enter your age: ");
    scanf("%d", &age);

    printf("\nWelcome %s!\n", name);
    printf("Your age is %d years.\n", age);

    return 0;
}
