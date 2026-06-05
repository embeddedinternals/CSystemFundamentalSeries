#include <stdio.h>

int main(){
	int x = 0x12345678;
	unsigned char* p = (unsigned char*)&x;
	
	for(int i=0;i<4;i++)
		printf("%02X ",p[i]);

	printf("\n");
	return 0;

}
