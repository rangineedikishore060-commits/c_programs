#include<stdio.h>
int main()
{
	int x,y,max=0,i,j,sum=0;
	scanf("%d %d",&x,&y);
	int a[x][y];
	for(i=0;i<x;i++){
		for(j=0;j<y;j++){
			scanf("%d",&a[i][j]);
		}
	}
	for(i=0;i<x;i++){
		for(j=0;j<y;j++){
			sum=sum+a[i][j];
		}
		if(sum>max){
			max=sum;
		}
		sum=0;
	}
	printf("%d",max);
	return 0;
}
