#include <stdio.h>
int main(){
	int rate;
	printf("Please Rate 'The lion king' movie out of 5:");
	scanf("%d", &rate);
	if(rate==1)
	printf("\t 1:  Terrible");
	else if(rate==2)
	printf("\t 2:  Poor");
	else if(rate==4)
	printf("\t 4:  Good");
	else if(rate==5)
	printf("\t 5:  Excellent");
	else printf("\t enter a valid amount");
    return 0; 
}
