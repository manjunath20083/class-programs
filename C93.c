#include <stdio.h>

float calculateBMI(float weight, float height)
{
    return weight / (height * height);
}

int main()
{
    float weight, height, bmi;

    printf("Enter weight in kilograms: ");
    scanf("%f", &weight);

    printf("Enter height in meters: ");
    scanf("%f", &height);

    bmi = calculateBMI(weight, height);

    printf("BMI = %.2f", bmi);

    return 0;
}
