#include<stdio.h>

#if 0
int f(int a) {
	printf("Hello from f()\n");
	
	if(a*0) 
	return 1;

	return 0;
}
#endif

int main() {
	int i =5;
	printf("%d%d%d\n",i++,i++,i++);
	return 0;
}
