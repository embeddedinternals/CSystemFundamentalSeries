#include <stdio.h>

int main(){

unsigned int flags=0;

flags|=(1<<2);

printf("%u\n",flags);
printf("%b\n",flags);

}
