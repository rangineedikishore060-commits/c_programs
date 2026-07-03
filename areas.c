#include<stdio.h>
int main()
{
	int a,b,c,d;
	int const pi=3.14;
	printf("entre the list");
	printf("1 for area of circle \n 2 for area of rectangle \n 3 for area of triangle\n");
	scanf("%d",&a);
	scanf
	("%d %d",&b,&c);
	switch(a)
	{
		case 1:
		    d=pi*b*b;
		    printf("%d",d);
		    break;
		case 2:
		     d=b*c;
			 printf("%d",d);
			 break;
		case 3:
		    d=(1/2)*b*c;
			printf("%d",d);
			break;	
	}
	return 0;
}
