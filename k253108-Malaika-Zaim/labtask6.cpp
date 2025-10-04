#include<stdio.h>
int main(){
	int num, reversed=0;
	int temp_var, remainder, i;
	printf("Enter a positive integer: ");
	scanf("%d", &num);
	if(num>0){
		temp_var=num;
		while(temp_var>0){
			remainder=temp_var%10;
			reversed=reversed*10 + remainder;
			temp_var/=10;
			i++;
		}
		printf("Number = %d\nReversed Number = %d", num, reversed);
	}else{
		printf("Invalid. Enter positive integer.");
	}
	return 0;
}
