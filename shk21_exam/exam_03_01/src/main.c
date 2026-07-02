#include <math.h>
#include <stdio.h>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

int main(void) {
    double r;
    if (scanf("%lf", &r) != 1 || r <= 0) {
        printf("n/a");
        return 0;
    }
    double v = (4.0 / 3.0) * M_PI * r * r * r;
    double m = 21500.0 * v;
    printf("%.0lf", round(m));
    return 0;
}
