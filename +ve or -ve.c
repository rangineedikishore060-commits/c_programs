/*TO CHECK IF THE  NUMBER IS POSITIVE OR NEGATIVE*/
#include<stdio.h>
#include<math.h>
int main()
{
	int n;
	printf("enter any number :");
	scanf("%d",&n);
	if(n>0)
	printf("given number is positive");
	else if(n==0)
	printf("given number is netural");
	else
	printf("given number is negative");
	return 0;
}
