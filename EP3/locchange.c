#include <stdio.h>

int main() {
    int x = 10;

    printf("%p: %d\n",&x, x);

    x = 50;

    printf("%p: %d\n",&x, x);
}
