#include<stdio.h>
int main(){
	int num, fact=1;
	printf("Enter the total number of participants: ");
	scanf("%d", &num);
	for(int i=1; i<=num; i++){
		fact*=i;
	}
	printf("Total ways to arrange the participants: %d", fact);
	
	
	
	return 0;
}
