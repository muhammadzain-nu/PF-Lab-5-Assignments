#include <stdio.h>
int main(){
	int num1, num2;
	printf("Enter a number\n");
	scanf("%d", &num1);
	printf("Enter a number again\n");
	scanf("%d", &num2);
	(num1>num2)? printf("%d>%d", num1, num2): printf("%d>%d", num2, num1);
	return 0;
}