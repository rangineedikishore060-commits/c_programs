/* to print the temperatur conversion(celsius to fahrenhiet)*/
#include<stdio.h>
main()
{
	int c,f;
	printf("enter celsius value :");
	scanf("%d",&c);
	f=((c*9)/5)+32;
	printf("fahrenhiet value=%d",f);
	return 0;
}
