#include <stdio.h>
int main(){
	int cash;
	printf("Enter the cash amount\n");
	scanf("\t%d", &cash);
	if(cash%20==0){
		if(cash>500)
		printf("Withdrawal denied:Your requested amount exceed the limit Please enter amount whichn is less than 500");
		else
		printf("Withdrawal Approved:Collect your cash");
		
	}
	else
	printf("Withdrawal denied: Please Enter an amount which is Multiple of 20");
	return 0;
	
	
}