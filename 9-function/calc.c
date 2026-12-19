#include <stdio.h>

float sum(float a, float b) { return a + b; }
float sub(float a, float b) { return a - b; }
float mul(float a, float b) { return a * b; }
float divide(float a, float b) { return a / b; }

int main() {
    float a, b;
    char op;
    printf("Enter (e.g. 10 + 5): ");
    scanf("%f %c %f", &a, &op, &b);

    if (op == '+') printf("Result = %.2f\n", sum(a, b));
    else if (op == '-') printf("Result = %.2f\n", sub(a, b));
    else if (op == '*') printf("Result = %.2f\n", mul(a, b));
    else if (op == '/') printf("Result = %.2f\n", divide(a, b));
    else printf("Invalid operator\n");

    return 0;
}
