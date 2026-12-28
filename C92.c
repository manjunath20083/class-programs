#include <stdio.h>

char convert(char ch)
{
    return ch + 32;
}

int main()
{
    char upper, lower;

    printf("Enter an uppercase character: ");
    scanf(" %c", &upper);

    lower = convert(upper);

    printf("Lowercase character = %c", lower);

    return 0;
}
