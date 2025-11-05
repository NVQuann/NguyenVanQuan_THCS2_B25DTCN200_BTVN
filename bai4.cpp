#include <stdio.h>
#include <math.h>
int main(void) {
    double x;
    if (scanf("%lf", &x) != 1) return 0;
    double s = sqrt(x);
    double c = pow(x, 3);
    printf("%.6f\n%.6f\n", s, c);
    return 0;
}
