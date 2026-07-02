#include <stdio.h>

long long fact(int n) {
    long long r = 1;
    for (int i = 2; i <= n; i++) {
        r *= i;
    }
    return r;
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0) {
        return 0;
    }
    for (int k = 0; k <= n; k++) {
        if (k > 0) {
            printf(" ");
        }
        printf("%lld", fact(n) / (fact(k) * fact(n - k)));
    }
    return 0;
}
