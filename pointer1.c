#include<stdio.h>
int main(){
   int a=30;
   printf("value of a=%d\n",a);
   printf("adress of a=%d\n",&a);
   int*ptr=&a;
   printf("pointer value = %d\n",ptr);
   printf("pointer address = %p\n", *ptr);
   //char c='A';
   return 0;
	
}
