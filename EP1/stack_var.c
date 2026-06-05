#include <stdio.h>

int main() {
    int x;  //With or without value

    printf("%p, %d\n", (void*)&x, x);
	
    getchar();
    return 0;
}
