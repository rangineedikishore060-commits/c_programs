/*password program*/
#include<stdio.h>
#include<math.h>
main()
{
	int a=5889,b;
	printf("enter the pasword :");
	scanf("%d",&b);
	if(a==b)
	{
	float a,x1,x2,y1,y2;
	printf("enter x1 value :");
	scanf("%d",&x1);
	printf("enter x2 value :");
	scanf("%d",&x2);
	printf("enter y1 value :");
	scanf("%d",&y1);
	printf("enter y2 value :");
	scanf("%d",&y2);
    a=(y2-y1)/(x2-x1);
	if(a==1)
	printf("it is a stright line");
	else
	if(a!=1&&a==0)
	printf("it is a not a stright line");
    }
	else
	printf("plese enter the correct password");
}
