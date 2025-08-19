#include <stdio.h>
int main() {
    int a, b;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    int max = (a > b) ? a : b;
    printf("Greatest = %d", max);
    return 0;
}
