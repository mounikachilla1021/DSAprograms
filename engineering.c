#include<stdio.h>
void main(){
	char name[100];
	int i,j;
	scanf("%s",name);
	for(i=0;name[i]!='\0';i++){
		char c=name[i];
		int count=0;
		for(j=0;name[j]!='\0';j++){
			if(c==name[j]){
				count++;
			}
		}
		printf("%c: %d\n",c,count);
	}
	
}
