#include <stdio.h>
#include <math.h>

void roots(float a, float b, float c)
{
    float d, x1, x2, real, img;

    d = b*b - 4*a*c;

    if(a == 0)
    {
        printf("Not a quadratic equation");
    }
    else if(d > 0)
    {
        x1 = (-b + sqrt(d))/(2*a);
        x2 = (-b - sqrt(d))/(2*a);

        printf("Roots are real and distinct\n");
        printf("Root1 = %.2f\nRoot2 = %.2f", x1, x2);
    }
    else if(d == 0)
    {
        x1 = -b/(2*a);

        printf("Roots are real and equal\n");
        printf("Root1 = Root2 = %.2f", x1);
    }
    else
    {
        real = -b/(2*a);
        img = sqrt(-d)/(2*a);

        printf("Roots are imaginary\n");
        printf("Root1 = %.2f + i%.2f\n", real, img);
        printf("Root2 = %.2f - i%.2f", real, img);
    }
}

int main()
{
    float a, b, c;

    printf("Enter the values of a, b and c: ");
    scanf("%f%f%f", &a, &b, &c);

    roots(a, b, c);

    return 0;
}
