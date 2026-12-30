#include<stdio.h>
void main(){
	int num;
	printf("Enter a number: ");
	scanf("%d",&num);
	int originalNumber=num;
	int rev=0;
	while(num>=1){
		int ld=num%10;
		rev=rev*10+ld;
		num=num/10;
	}
	if(rev==originalNumber){
		printf("%d is a palidrom number",originalNumber);
	}else{
		printf("%d is not a palindrom number",originalNumber);
		
   }
}
 

	

