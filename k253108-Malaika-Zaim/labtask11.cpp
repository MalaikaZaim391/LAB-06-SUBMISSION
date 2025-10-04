#include<stdio.h>
#include<math.h>
int main(){
	double H, angle;
	double L;
	printf("Enter height (in meters): ");
	scanf("%lf", &H);
	printf("Enter angle (in radians): ");
	scanf("%lf", &angle);
	L=H/tan(angle);
	printf("The length of the shadow cast by the building is: %.3lfm", L);
	return 0;

}
