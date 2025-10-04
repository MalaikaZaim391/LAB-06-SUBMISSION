#include<stdio.h>
int main(){
	int bank_balance = 50000, i=0, withdraw;
	while(bank_balance>0){
		printf("how much do you want to withdraw: ");
		scanf("%d", &withdraw);
		if(withdraw<=bank_balance){
			bank_balance=bank_balance-withdraw;
			printf("Withdrawal sucessful. Remaining balance: %d\n", bank_balance);
		}else{
			printf("Insufficient Balance. Try again. Remaining balance: %d\n", bank_balance);
		}
		i++;
	}
	printf("Balance depleted. No more money in account");

	
	return 0;
}
