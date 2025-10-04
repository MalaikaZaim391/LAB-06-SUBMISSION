#include<stdio.h>
int main(){
	int num, sum=0, cube, remainder, temp_var, i;
	printf("Enter a number: ");
	scanf("%d", &num);
	temp_var=num;
	while(temp_var>0){
		remainder=temp_var%10;
		cube=remainder*remainder*remainder;
		sum+=cube;
		temp_var/=10;
		i++;
	}
	if(sum==num){
		printf("Armstrong Number");
	}else {
		printf("Not an Armstrong Number");
	}
	
	return 0;
}
