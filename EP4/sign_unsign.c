#include<stdio.h>

int main(){
//	signed char a = -1;
//	unsigned char b = 255;
	int x = 2147483647;
	//b+=1;
//	x+=1;
//	printf("%p:%u\n%p:%u\n",&a,a,&b,b);
	printf("%p:%d\n",&x,x+1);
	return 0;
}
