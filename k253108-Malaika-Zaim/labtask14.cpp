#include<stdio.h>
int main(){
	int multiply_2, multiply_4, multiply_8, num;
	printf("Enter a number: ");
	scanf("%d", &num);
//	multiply_2= num<<1;
//	multiply_4= multiply_2<<1;
//	multiply_8= multiply_4<<1;
//	printf("%d * 2 = %d\n%d * 4 = %d\n%d * 8 = %d", num, multiply_2, num, multiply_4, num, multiply_8);
	printf("%d * 2 = %d\n%d * 4 = %d\n%d * 8 = %d", num, num<<1, num, num<<2, num, num<<3);
	return 0;
}
