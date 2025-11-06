#include <stdio.h>
#include <math.h>

int main() {
    float principal, rate, time;
    float simple_interest, compound_interest;

    // Input principal, rate, and time
    scanf("%f %f %f", &principal, &rate, &time);

    // Calculate simple interest
    simple_interest = (principal * rate * time) / 100;

    // Calculate compound interest: A = P(1 + r/100)^t
    compound_interest = principal * pow((1 + rate / 100), time) - principal;

    // Output results rounded to two decimal places
    printf("Simple Interest=%.0f, Compound Interest=%.2f\n", simple_interest, compound_interest);

    return 0;
}
