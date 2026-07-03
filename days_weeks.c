/*to convert days into years,weeks and days*/
#include<stdio.h>
main()
{
	int days,weeks,years;
	printf("enter value of the days :");
	scanf("%d",&days);
	years=days/365;
	weeks=(days%365)/7;
	days=(days % 365) % 7;
	printf("years=%d\n",years);
	printf("weeks=%d\n",weeks);
	printf("days=%d\n",days);
	return 0;
}
