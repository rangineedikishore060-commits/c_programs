#include<stdio.h>
int main()
{
	int i,j;
	for (i=1;i<=5;i++){
		for (j=1;j<=i;j++){
			printf("%d,%d  ",i,j);
/*			if(i==j){
				printf("* ");
			}
			else if(i==5){
				printf("* ");
			}
			else if(j==1){
				printf("* ");
			}
			else{
				printf("  ");
			}*/
		}
		printf("\n");
	}
	return 0;
}
