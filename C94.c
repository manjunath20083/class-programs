#include <stdio.h>

float longest(float a, float b, float c)
{
    if(a > b && a > c)
        return a;
    else if(b > c)
        return b;
    else
        return c;
}

int main()
{
    float a, b, c, result;

    printf("Enter three jump distances: ");
    scanf("%f%f%f", &a, &b, &c);

    result = longest(a, b, c);

    printf("Longest jump = %.2f meters", result);

    return 0;
}
