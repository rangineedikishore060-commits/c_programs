/* to print the temperature conversion(fahrenhiet to celsius*/
#include<stdio.h>
main()
{
	int c,f;
	printf("enter fahrenhiet value :");
	scanf("%d",&f);
	c=(f-32)*5/9;
	printf("celsius value :%d",c);
	return 0;
}

