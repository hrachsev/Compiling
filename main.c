#include <stdio.h>
#include "math_utils.h"

int main(void) {

    int x = 5;

    int y = square(x);

    printf("square(%d) = %d\n", x, y);

    return 0;
}
