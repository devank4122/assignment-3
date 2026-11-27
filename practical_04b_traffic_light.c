#include <stdio.h>
#include <string.h>

int main()
{
    char color[20];

    printf("Enter traffic light color: ");
    scanf("%19s", color);

    if (strcmp(color, "red") == 0)
        printf("STOP");
    else if (strcmp(color, "green") == 0)
        printf("GO");
    else if (strcmp(color, "orange") == 0)
        printf("CAUTION");
    else
        printf("Invalid traffic light color");

    return 0;
}
