#include <stdio.h>

int main(void) {
    int w = 0, h = 0;
    scanf("%d", &w);
    scanf("%d", &h);
    // TODO: compute the area and the width-to-height ratio,
    // then print them on two lines as the exercise describes.
    printf("%lld\n", (long long)w * h);
    printf("%.2f\n", (double)w / h);
    return 0;
}

