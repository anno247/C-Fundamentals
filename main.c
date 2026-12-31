#include <stdio.h>

int main(void) {
    // TODO: declare two double variables, each initialized to 0.0.
    double x = 0.0;
    double y = 0.0;
    // TODO: read both numbers with scanf (which specifier reads a double?).
    scanf("%lf %lf", &x, &y);
    // TODO: print their sum with %f on one line,
    //       then the sum converted to int with a cast, printed with %d.
    printf("%f\n", x + y);
    printf("%d\n", (int)(x + y));
    return 0;
}

