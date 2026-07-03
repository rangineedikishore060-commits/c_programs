#include<stdio.h>
int main()
{
	int n1,n2,r=2,lcm=1;
	scanf("%d %d",&n1,&n2);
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
	printf("%d",lcm);
	return 0;
	
}
