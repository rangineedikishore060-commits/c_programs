#include<stdio.h>
int main()
{
	int x,y,sum=0,max=0;
	scanf("%d %d",&x,&y);
	int a[x][y],i,j;
	for(i=0;i<x;i++){
		for( j=0;j<y;j++){
			scanf("%d",&a[i][j]);
		}
	}
	for(j=0;j<y;j++){
		for(i=0;i<x;i++){
		sum = sum + a[i][j];
		}
		if(sum>max){
			max=sum;
		}
		sum=0;
	}
	printf("%d",max);
}
