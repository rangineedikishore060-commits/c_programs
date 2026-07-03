/*to find the perimeter of the rectangel*/
#include<stdio.h>
main()
{
	int l,b,area;
	printf("enter length of the rectangle :");
	scanf("%d",&l);
	printf("enter bredth of the rectangle :");
	scanf("%d",&b);
	area=2*(l+b);
	printf("area of the recatngle=%d",area);
	return 0;
}
