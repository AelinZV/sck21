#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    int sign = n < 0 ? -1 : 1;
    n = abs(n);
    int a = n / 100;
    int b = (n / 10) % 10;
    int c = n % 10;
    printf("%03d", sign * (c * 100 + b * 10 + a));
    return 0;
}
