#include <stdio.h>
#include <math.h>

int main() {
    float value_1;
    float value_2;
    float value_3;
    float result1;
    float result2;
    float discriminant;

    printf("Enter number in place of 'a' from the formula ax²+bx+c=0: ");
    scanf("%f", &value_1);

    printf("Enter number in place of 'b' from the formula ax²+bx+c=0: ");
    scanf("%f", &value_2);

    printf("Enter number in place of 'c' from the formula ax²+bx+c=0: ");
    scanf("%f", &value_3);

    discriminant = value_2 * value_2 - 4 * value_1 * value_3;

    if (discriminant > 0) {
        result1 = (-value_2 + sqrt(discriminant)) / (2 * value_1);
        result2 = (-value_2 - sqrt(discriminant)) / (2 * value_1);

        printf("First root = %f\n", result1);
        printf("Second root = %f\n", result2);
    }

    else if (discriminant == 0) {
        result1 = -value_2 / (2 * value_1);

        printf("The equation has one root = %f\n", result1);
    }

    else {
        printf("The equation has no real roots.\n");
    }

    return 0;
}