//#include<stdio.h>
//void arrayprinted(int arr[],int n){
//	for(int i=0;i<n;i++){
//		printf("%d ",arr[i]);
//	}
//}
//int main()
//{
//	int n;
//	printf("enter array size :");
//	scanf("%d",&n);
//	int t=n;
//	int arr[n];
//	for(int i=0;i<n;i++){
//		scanf("%d",&arr[i]);
//	}
//	arrayprinted(arr,t);
//}
//#include<stdio.h>
//int nextprime(int n){
//	int cnt=0;
//	for(int i=1;i<=n;i++){
//          if(n%i==0){
//          	cnt++;
//		  }
//	}
//	if(cnt==2){
//		return 1;
//	}
//	else{
//		return 0;
//	}
//}
//int main()
//{
//	int n;
//	scanf("%d",&n);
//	for(int i=n+1;;i++){
//	   if(nextprime(i)){
//	   	printf("%d",i);
//	   	break;
//	   }
//
//	}
//	return 0;
//}