#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        printf("n/a");
        return 0;
    }
    n = abs(n);
    int max = 0;
    int first = 1;
    while (n > 0) {
        int d = n % 10;
        if (first || d > max) {
            max = d;
            first = 0;
        }
        n /= 10;
    }
    printf("%d", max);
    return 0;
}
