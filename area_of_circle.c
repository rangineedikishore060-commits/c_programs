#include<stdio.h>
void area_of_circle(float r)
{
	float pi=3.14;
	printf("%.1f\n",pi*r*r);
}
int main()
{
	area_of_circle(5);
	area_of_circle(25);
}
