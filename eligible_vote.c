/*Check if a person is eligible to vote (age = 18)*/
#include<stdio.h>
int main()
{
	int age;
    printf("enter age of the person :");
    scanf("%d",&age);
    if(age>=18)
    printf("a person is eligible to vote");
    else
    printf("a person is not eligible to vote");
    return 0;
    
}
