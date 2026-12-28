#include <stdio.h>
#include <math.h>

float distance(float x1, float y1, float x2, float y2)
{
    return sqrt((x2-x1)*(x2-x1) + (y2-y1)*(y2-y1));
}

int main()
{
    float x1, y1, x2, y2, d;

    printf("Enter drone coordinates: ");
    scanf("%f%f", &x1, &y1);

    printf("Enter target coordinates: ");
    scanf("%f%f", &x2, &y2);

    d = distance(x1, y1, x2, y2);

    printf("Straight-line distance = %.2f", d);

    return 0;
}
