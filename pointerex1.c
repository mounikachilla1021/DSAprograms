#include<stdio.h>
voidmain(){

   int a=30;
   printf("value of a=%d\n",a);
   printf("adress of a=%d\n",&a);
   int*ptr=&a;
   printf("pointer value = %p\n",ptr);
   printf("pointer addtress = %p\n", *ptr);
   return 0;
	
}
