#include<stdio.h>
int main(){
	int num, count=0;
	printf("Enter an integer: ");
	scanf("%d", &num);
	while(num>0){
		num=num&(num-1);
		count++;
	}
	printf("Number of 1s = %d", count);
	
	return 0;
}
//alternative method:
//after while, do this:
//if num & 1 is 1 then count plus 1 since & gives 1 if both digits are 1.
//then do a right shift by 1 like num>>1 which is same as dividing in algebra by 10 to get last digit
//while (num > 0) {
//        if (num & 1) {    
//            count++;
//        }
//        num = num >> 1;   
//    }
