#include<stdio.h>
int main()
{
	int i,j;
	for (i=1;i<=5;i++){
		for (j=1;j<=i;j++){
			if(j==1){
				printf("A ");
			}
			else if(j==2){
				printf("B ");
			}
			else if(j==3){
				printf("C ");
			}
			else if(j==4){
				printf("D ");
			}
			else {
				printf("E ");
			}
		}
		printf("\n");
	}


printf("\n");

	
	for(i=1;i<=5;i++){
		char c='A';
		for(j=1;j<=i;j++){
			printf("%c ",c);
			c++;
		}
		printf("\n");
	}
	printf("\n");
	
	for(i=1;i<=5;i++){
		for(j=1;j<=i;j++){
			printf("* ");
		}
		printf("\n");
	}
}












