#include<stdio.h>
#include<math.h>
int main()
{
	int n,a=0,r;
	printf("enter any number :");
	scanf("%d",&n);
	while(n>0){
	r = n % 10;
	a=a+r*r;
	n=n/10;
	if(n==0){
	n = r;
	r=0;	
	}
	if(n>=1 && n<9)
	break;
	}
if(n==1){
	printf("HAPPY NUMBER");
}
else{
	printf("NOT HAPPY NUMBER");
}
}
