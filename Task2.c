#include <stdio.h>
int main(){
	int age;
	printf("What is your age?\n");
	scanf("%d", &age);

	if(age>=5){
	
	if(age<=12)
	printf("Child");
	if(age>=13){
		if(age<=19)
		printf("Teenager");
		else if(age>=20){
			if(age<=64)
			printf("Adult");
			else
			printf("Senior");
		}
	}
	
	
}
	else 
	printf("I'm Amazed that you could enter age in this stage");
	
	}