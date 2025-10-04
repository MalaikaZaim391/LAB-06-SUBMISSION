#include<stdio.h>
#include<math.h>
int main(){
	float I=0, S=0, M=0;
	printf("To calculate the magnitude of the earthquake, Enter:");
	printf("\nIntensity: ");
	scanf("%f", &I);
	printf("Standard Reference Value: ");
	scanf("%f", &S);
	M= log10(I/S);
	printf("The Magnitude of the Earthquake is: %.3f", M);
	return 0;
}
