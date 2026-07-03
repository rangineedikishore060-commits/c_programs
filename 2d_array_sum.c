#include<stdio.h>
int main()
{
	int x,y;
	scanf("%d %d",&x,&y);
	int a[x][y];
	int i,j;
	for(i=0;i<x;i++){
		for(j=0;j<y;j++){
			scanf("%d",&a[i][j]);
		}
	}
	int sum=0;
		for(i=0;i<x;i++){
		for(j=0;j<y;j++){
			sum=sum+a[i][j];
			
		}
		printf("%d\n",sum);
		sum=0;
	}
	//	printf("%d ",sum);
	return 0;
}
