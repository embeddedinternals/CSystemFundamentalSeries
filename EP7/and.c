#include<stdio.h>

int main() {

	unsigned char a = 13;
	unsigned char b = 10;

	printf("%u\n", a & b);
	printf("%b\n", a & b);

	return 0;
}
