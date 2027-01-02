#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);

    /* TODO: print exactly one line:
         multiple of 3 and 5  -> FizzBuzz
         multiple of 3 only   -> Fizz
         multiple of 5 only   -> Buzz
         anything else        -> the number itself */
    if (n % 3 == 0 && n % 5 == 0) {
    printf("%s", "FizzBuzz");
  } else if (n % 3 == 0) {
    printf("%s", "Fizz");
  } else if (n % 5 == 0) {
    printf("%s", "Buzz");
  } else {
    printf("%d", n);
  }
    return 0;
}
