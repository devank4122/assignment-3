#include<stdio.h>

int main()
{
    int i;

    printf("Using while loop:\n");
    i = 1;
    while (i <= 5)
    {
        printf("%d ", i);
        i++;
    }

    printf("\n\nUsing do-while loop:\n");
    i = 1;
    do
    {
        printf("%d ", i);
        i++;
    } while (i <= 5);

    printf("\n\nUsing for loop:\n");
    for (i = 1; i <= 5; i++)
        printf("%d ", i);

    return 0;
}
