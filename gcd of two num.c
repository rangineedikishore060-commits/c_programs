#include<stdio.h>
int main()
{
	int n1,n2,r=2,lcm=1,gcd,a,b;
	printf("enter lcm of two numbers :");
	scanf("%d %d",&n1,&n2);
	a=n1;
	b=n2;
	while(r<=n1 && r<=n2){
		if(n1 % r ==0 && n2 % r==0){
		n1=n1/r;
		n2=n2/r;
		lcm=lcm*r;
	}
	else{
		r++;
	}
	}
	lcm=lcm*n1*n2;
	printf(" lcm=%d\n",lcm);
	gcd=(a*b)/lcm;
	printf("gcd=%d",gcd);
	return 0;
	
}
