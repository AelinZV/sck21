#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        printf("n/a");
        return 0;
    }
    n = abs(n);
    int prod = 0;
    int has = 0;
    if (n == 0) {
        prod = 0;
        has = 1;
    }
    while (n > 0) {
        int d = n % 10;
        if (d % 2 != 0) {
            prod = has ? prod * d : d;
            has = 1;
        }
        n /= 10;
    }
    printf("%d", prod);
    return 0;
}
