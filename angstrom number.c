#include<stdio.h>
#include<math.h>
int main()
{
	int res=0,n,t,c,r;
	scanf("%d",&n);
	c=log10(n)+1;
	t = n;
	while(n>0)
	{
		r=n%10;
		res=res+pow(r,c);
		n=n/10;
	}
	if(t==res){
		printf("ANGSTRONG NUMBER");
	}
	else {
		printf("NOT ANGSTRONG NUMBER");
	}
	return 0;
	
}
