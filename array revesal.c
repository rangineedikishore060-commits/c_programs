#include<stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	int start = 0,end=n-1;
	while(start<end){
		int tem = a[start];
		a[start] = a[end];
		a[end] = tem;
		start++;
		end--;
	}
	for(int i=0;i<n;i++){
		printf("%d ",a[i]);
	}
}