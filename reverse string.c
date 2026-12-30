#include<stdio.h>
#include<string.h>
void reverseString(char ch[]){
	int n=strlen(ch);
	 char rev[n];
	int j=0;
	int i;
	for(i=n-1;i>=0;i--){#include<stdio.h>
#include<string.h>
void reverseString(char ch[]){
	int n=strlen(ch);
	 char rev[n];
	int j=0;
	int i;
	for(i=n-1;i>=0;i--){
		rev[j++]=ch[i];
		
	}
	printf("%s",rev);
}
int main(){
	char word[50];
	reverseString(word);
}
		rev[j++]=ch[i];
		
	}
	printf("%s",rev);
}
int main(){
	char word[50];
	reverseString(word);
}
