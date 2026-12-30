#include<stdio.h>
int msin(){
	int n,i;
	sacnf("%d",&n);
	for(i=1;i<=n;i++){
		if(i%3==0&&i%5==0){
			printf("@");
		}else if(i%5==0){
			printf("#");
		}else if(i%3==0){
			printf("*");
		}else{
			printf("%d",i);
		}
	}
}
