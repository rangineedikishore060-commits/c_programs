#include<stdio.h>
int main()
{
	int i=1,j=1,a,n=5;
//	a=n-(i-1);
	for(i = 1 ; i <= 5 ; i++){
		for (j=i ; j<=5 ; j++){
			printf("%d ",i);
		}
		printf("\n");
	}
	return 0;
}
