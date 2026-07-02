#include <math.h>
#include <stdio.h>

int main(void) {
    double r;
    if (scanf("%lf", &r) != 1) {
        printf("n/a");
        return 0;
    }
    printf("%.0lf", round(r * 57.29));
    return 0;
}
