#include<stdio.h>

int f() {
	printf("Hello from f()\n");
	return 1;
}
int g() {
	printf("Hello from g()\n");
	return 2;
}

int main() {
	printf("%d\n",f()+g());
	return 0;
}
