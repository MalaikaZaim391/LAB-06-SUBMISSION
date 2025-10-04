#include<stdio.h>
int main(){
	int num=0;
	printf("Enter a number: ");
	if(scanf("%d", &num)==1){
		if((num&1)==0){
		printf("Number is Even");
		}else{
		printf("Number is Odd");
		}
	}else{
		printf("Invalid Input. Try Again");
	}
	
	
	return 0;
}
