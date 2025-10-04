#include <stdio.h>
//while loop is the better option here because we do not know the number of interations.
//if we knew the number of interations beforehand, then for loop would have been better since less lines needed .
int main(){
	float sum=0, num=0, i=0;
	while(true){
		printf("Enter a number: ");
		scanf("%f", &num);
		if(num!=0){
//			adding 3 in every number
			sum=num+3;
			printf("result: %.2f\n", sum);
		}else if(num==0){
			break;
		}
		i++;
	}
	return 0;
}
//int sum=0;
//	int num=1;
//	for(int i=1; num!=0; i++){
//		printf("Enter a number: ");
//		scanf("%d", &num);
//		sum=3+num;
//		if(num!=0){
//		printf("Your result is: %d\n", sum);
//		}
//	}

