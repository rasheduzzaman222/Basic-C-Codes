#include<stdio.h>
int main()
{
	float h,w,l;
	scanf("%f%f%f",&h,&l,&w);
	printf("h=%f\nw=%f\nl=%f\n",h,w,l);
	float Rectangle,Square,Triangle;
	Rectangle=l*w;
	printf("Area of Rectangle=%f\n",Rectangle);
	Square=h*h;
    printf("Area of Square=%f\n",Square);
    Triangle=.5*w*h;
    printf("Area of Triangle=%f\n",Triangle);

}
