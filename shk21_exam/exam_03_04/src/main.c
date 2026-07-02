#include <stdio.h>

int main(void) {
    int a, b, c;
    if (scanf("%d %d %d", &a, &b, &c) != 3) {
        printf("n/a");
        return 0;
    }
    int min = a < b ? a : b;
    int max = a > b ? a : b;
    printf("%d", (c > min && c < max) ? 1 : 0);
    return 0;
}
