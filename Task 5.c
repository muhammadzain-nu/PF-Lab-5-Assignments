#include <stdio.h>
int main(){
	int number;
	printf("enter a number:");
	scanf("%d", &number);
	if(number%3==0 && number%5==0)
	printf("It is divisible by both 5 and 3");
	else if(number%3==0)
	printf("It is divisible by 3 not 5");
	else if(number%5==0)
	printf("It is divisible by 5 not 3");
	else
	printf("It is not divisible by 3 nor 5");
	return 0;
	
}