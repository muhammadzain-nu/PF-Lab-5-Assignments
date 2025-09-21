#include <stdio.h>
int main(){
	int light;
	printf("Enter the light signal color and generate the command\n");
	printf("Only enter 1 for red, 2 for green and 3 for yellow:\n");
	scanf("%d", &light);
	if(light!=1){
		if(light!=2)
		printf("Yello:Caution");
		else
		printf("Green:Go");
		
	
	}
	else
	printf("Red:Stop");
	return 0;
	
	
	
}