#include <stdio.h>
#include <stdlib.h>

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
    for (int i = n - 1; i >= 0; i--) {
        if (i != n - 1) {
            printf(" ");
        }
        printf("%d", a[i]);
    }
    free(a);
    return 0;
}
