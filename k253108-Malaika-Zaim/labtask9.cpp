#include<stdio.h>
#include<math.h>
int main(){
	int members;
	double total_cost;
	printf("Enter number of people in the group: ");
	scanf("%d", &members);
	total_cost=ceil(250.50*members);
	printf("Cost per person: Rs. 250.50\nTotal group cost: Rs. %.0lf", total_cost);
	return 0;
}
