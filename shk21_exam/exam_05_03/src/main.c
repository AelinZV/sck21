#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int *a = NULL;
    int n = 0;
    int cap = 0;
    int x;
    while (scanf("%d", &x) == 1 && x != -1) {
        if (n == cap) {
            cap = cap ? cap * 2 : 4;
            int *tmp = realloc(a, cap * sizeof(int));
            if (!tmp) {
                printf("n/a");
                free(a);
                return 0;
            }
            a = tmp;
        }
        a[n++] = x;
    }
    for (int i = 0; i < n / 2; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", a[i]);
        printf(" %d", a[n - 1 - i]);
    }
    if (n % 2) {
        if (n > 1) {
            printf(" ");
        }
        printf("%d", a[n / 2]);
    }
    free(a);
    return 0;
}
