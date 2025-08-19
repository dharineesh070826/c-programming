#include <stdio.h>
int main() {
    float x, y;
    printf("Enter two floating-point numbers: ");
    scanf("%f %f", &x, &y);
    printf("Sum = %.2f", x + y);
    return 0;
}
