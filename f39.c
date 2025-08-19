#include <stdio.h>
int main() {
    int n = 456;
    printf("Tens digit = %d\n", (n / 10) % 10);
    printf("Units digit = %d", n % 10);
    return 0;
}
