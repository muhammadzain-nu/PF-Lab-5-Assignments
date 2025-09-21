#include <stdio.h>
int main(){
	int year;
	printf("What year is this?\n");
	scanf("%d", &year);
	if(year%400==0)
	printf("Its a leap year");
	else if(year%4==0)
	printf("Its a leap year");
	else
	printf("its not a leap year");
	return 0;
	
	}