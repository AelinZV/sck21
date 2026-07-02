#include <stdio.h>
#include <stdlib.h>

int seen(int *a, int n, int v) {
    for (int i = 0; i < n; i++) {
        if (a[i] == v) {
            return 1;
        }
    }
    return 0;
}

int main(void) {
    int *a = NULL;
    int n = 0;
    int cap = 0;
    int x;
    while (scanf("%d", &x) == 1 && x != -1) {
        if (x < 0) {
            printf("n/a");
            free(a);
            return 0;
        }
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
    int first = 1;
    for (int i = 0; i < n; i++) {
        if (!seen(a, i, a[i])) {
            if (!first) {
                printf(" ");
            }
            printf("%d", a[i]);
            first = 0;
        }
    }
    free(a);
    return 0;
}
