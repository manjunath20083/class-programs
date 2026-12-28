#include <stdio.h>

float convert(float c)
{
    return (c * 1.8) + 32;
}

int main()
{
    float c, f;

    printf("Enter temperature in Celsius: ");
    scanf("%f", &c);

    f = convert(c);

    printf("Temperature in Fahrenheit = %.2f", f);

    return 0;
}
