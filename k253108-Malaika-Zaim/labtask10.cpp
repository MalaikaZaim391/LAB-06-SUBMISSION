#include<stdio.h>
#include<math.h>
int main(){
	float P, r, n, t;
	double A;
	printf("To calculate future value of an investment enter: \n");
	printf("Principle (initial) amount: ");
	scanf("%f", &P);
	printf("Interest Rate (in percent): ");
	scanf("%f", &r);
	r= r/100;
	printf("Time Duration in years: ");
	scanf("%f", &t);
	printf("Interest compounded: Enter 1 for yearly, 4 for quarterly, 12 for monthly, 52 for weekly: ");
	scanf("%f", &n);
	A=P*(pow(1+r/n, n*t));
	printf("Future Investment Amount Calculated as: %.3lf", A);
	
	
	return 0;
}
