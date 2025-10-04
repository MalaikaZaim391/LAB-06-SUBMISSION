#include<stdio.h>
int main(){
	int money=0, i=0, remainder1, remainder2, remainder3;
	int coins25=0, coins10=0, coins5=0, coins1=0; 
	printf("how much money do you want the coins to make: ");
	scanf("%d", &money);
	while(money>0){
		if(money>=25){
			money-=25;
			coins25++;
		}else if(money>=10){
			money-=10;
			coins10++;
		}else if(money>=5){
			money-=5;
			coins5++;
		}else if(money>=1){
			money-=1;
			coins1++;
		}
	}
	printf("25 cent coins: %d\n10 cent coins: %d\n5 cent coins: %d\n1 cent coins: %d\n", coins25, coins10, coins5, coins1);
	return 0;
}
//alternative but less while involvement
//		if(money%25==0){ printf("25 cent coins needed: %d", money/25);
//		break; }
//		else if(money%25!=0){
//			remainder1=money%25;
//			if(remainder1%10==0){
//				printf("25 cent: %d\n 10 cent: %d\n", money/25, remainder1/10);
//				break;
//			}else if(remainder1%10!=0){
//				remainder2=remainder1%10;
//				if(remainder2%5==0){
//					printf("25 cent: %d\n10 cent: %d\n5 cent: %d", money/25, remainder1/10, remainder2/5);
//					break;
//				}else if(remainder2%5!=0){
//					remainder3=remainder2%5;
//					printf("25 cent: %d\n10 cent: %d\n5 cent: %d\n1 cent: %d", money/25, remainder1/10, remainder2/5, remainder3/1);
//					break;
//				}else{
//					printf("Invalid!");
//					break;
//				}
//			}
//		}
//		i++;
	


