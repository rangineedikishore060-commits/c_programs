/*to print the perimeter of the circle*/
#include<stdio.h>
main()
{
float r,perimeter;
float const pi=3.14;
printf("enter radius of the circle :");
scanf("%f",&r);
perimeter=2*pi*r;
printf("perimeter of the circle =%f",perimeter);
return 0;
}
