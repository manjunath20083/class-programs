#include <stdio.h>
#define PI 3.14

float circumference(float r)
{
    return 2 * PI * r;
}

int main()
{
    float r, c;

    printf("Enter the radius: ");
    scanf("%f", &r);

    c = circumference(r);

    printf("Circumference of circle = %.2f", c);

    return 0;
}
