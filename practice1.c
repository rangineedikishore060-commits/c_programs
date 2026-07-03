#include<stdio.h>
#include<math.h>
#include<string.h>
int main()
{                 //fahrenhight to celsis and vise versa
//	double f,c;
//	scanf("%lf %lf",&f,&c);
//	double x = (f-32)*5/9;
//	printf("%lf\n",x);
//	double y = (c*9/5)+32;
//	printf("%lf",y);
//	return 0;
                    //distance travelled by object
//int s,u,t,r,a;
//scanf("%d %d  %d",&u,&t,&a);
//s = (u*t) + (0.5*a*t*t);
//printf("%d",s);
//return 0;
                    //simple interest compund interest
//double p,t,r,si,ci;
//scanf("%lf %lf %lf",&p,&t,&r);
//si = (p*t*r)/100;
//ci = p*pow((1+r/100),t)-p;
//printf("%lf\n",si);
//printf("%lf",ci);
                     //following expression
//        int a,b,i,j;
//        float c;
//        double d;
//        scanf("%d %d %f %lf %d",&a,&b,&c,&d,&i);
//        double t = a/b*c-b+a*d/3;
//        j = (i++)+(++i);
//        printf("%lf\n",t);
//        printf("%d",j);
//        return 0;
                  // 
//int n,sum=0;
//scanf("%d",&n);
//int t=n;
//while(n>0){
//	int r=n%10;
//	sum = (sum*10)+r;
//	n=n/10;
//}
//if(sum == t){
//	printf("palindrom number");
//}
//else{
//	printf("not a palindrom number");
//}
//int n,x=0,sum=0;
//scanf("%d",&n);
//int t=n,b=n;
//while(n>0){
//	int r = n%10;
//	x++;
//	n=n/10;
//}
//while(t>0){
//	int a =t%10;
//	sum = sum+pow(a,x);
//	t=t/10;
//}
//if(b==sum){
//	printf("yes");
//}
//else{
//	printf("no");
//}
//char str[100];
//scanf("%[^\n]s",str);
//int d=0,low=0,uppe=0,vow=0,cons=0;
//for(int i=0;str[i]!='\0';i++){
//	char ch = str[i];
//	if(ch>='0'&&ch<='9'){
//		d++;
//	}
//	else if(ch>='a' && ch<='z'){
//		low++;
//	}
//	else if(ch>='A' && ch<='Z'){
//		uppe++;
//	}
//	 if(ch == 'a' || ch=='e'||ch=='i'||ch=='o'||ch=='u'||ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U'){
//		vow++;
//	}
//	else{
//		cons++;
//	}
//}
//	printf("%d\n",d);
//		printf("%d\n",low);
//			printf("%d\n",uppe);
//				printf("%d\n",vow);
//					printf("%d\n",cons);
//int n;
//scanf("%d",&n);
//int frq[10]={0};
//while(n>0){
//	int r = n%10;
//	frq[r]++;
//	n=n/10;
//}
//for(int i=0;i<10;i++){
//	printf("%d = %d\n65",i,frq[i]);
//}.
chat str1[100],str2[100],concat[100];
scanf("%s",str1);
scanf("%s",str2);
int len =0;while(str1[len]!='\0'){
	len++;
}
printf("%d",len);
int i=0,j=0;
while(str1[i]!='\0'){
	concat[i] = str1[i];
	i++;
}
while(str2[i]!='\0'){
	concat[i] = str2[j];
	i++;
	j++;
}
for(int i=0;concat[i]!='\0';)
}
