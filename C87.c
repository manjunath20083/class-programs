#include <stdio.h>
#define PI 3.14

float area(float r)
{
    return PI * r * r;
}

int main()
{
    float r, a;

    printf("Enter the radius: ");
    scanf("%f", &r);

    a = area(r);

    printf("Area of circle = %.2f", a);

    return 0;
}
