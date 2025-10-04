//xor gives 0 if same bits, else 1
#include<stdio.h>
int main(){
	int num1, num2;
	printf("Enter first number: ");
	scanf("%d", &num1);
	printf("Enter second number: ");
	scanf("%d", &num2);
	printf("Before swap, num1 = %d and num2 = %d\n", num1, num2);
	num1= num1^num2;
	num2= num1^num2;
	num1= num1^num2;
	printf("Swapping with XOR: num1 = %d and num2 = %d", num1, num2 );
	return 0;
}
