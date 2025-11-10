#include<stdio.h>
#define PI 3.1416
int main()
{
	int r;
	float area,circumference;
	scanf("%d",&r);
	area=PI*r*r;
	printf("area=%f\n",area);
	circumference=2*PI*r;
	printf("circumference=%f",circumference);
}
