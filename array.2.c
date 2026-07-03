#include<stdio.h>
int main()
{
	int i,n,sum=0,a=0,b=0;
	scanf("%d",&n);
	int array[n];
	for(i=0 ; i<n ; i++){
		scanf("%d",&array[i]);
		printf("%d ",array[i]);
	}
	for(i=0; i<n ; i++){
		sum=sum+array[i];
	}
	printf("\nsum of array = %d\n",sum);
	for(i=0 ; i<n ; i++){
		if(array[i]%2==0){
			a++;
		}
		else{
			b++;
		}
	}
	printf("even number count = %d \t odd number count = %d\n",a,b);
	return 0;
}
