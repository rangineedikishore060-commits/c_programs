/*to find the area of triangle*/
#include<stdio.h>
main()
{
	int area,base,height;
	printf("enter the base of the triangle :");
	scanf("%d",&base);
	printf("enter the height of the triangle :");
	scanf("%d",&height);
	area=0.5*base*height;
	printf("area of triangle=%d",area);
	return 0;
	
}
