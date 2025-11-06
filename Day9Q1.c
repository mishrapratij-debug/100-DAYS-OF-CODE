#include <stdio.h>
#include <math.h>

int main() {
    float a, b, c;
    float discriminant, root1, root2, realPart, imagPart;

    // Input coefficients a, b, c
    scanf("%f %f %f", &a, &b, &c);

    discriminant = b*b - 4*a*c;

    if (discriminant > 0) {
        // Roots are real and different
        root1 = (-b + sqrt(discriminant)) / (2*a);
        root2 = (-b - sqrt(discriminant)) / (2*a);
        printf("Roots are real and different: %.0f, %.0f\n", root1, root2);
    } else if (discriminant == 0) {
        // Roots are real and same
        root1 = -b / (2*a);
        printf("Roots are real and same: %.0f\n", root1);
    } else {
        // Roots are complex
        realPart = -b / (2*a);
        imagPart = sqrt(-discriminant) / (2*a);
        printf("Roots are complex\n");
    }

    return 0;
}
