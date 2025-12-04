#include <stdio.h>

float toCelcius(float f){
		return 5*(f-32)/9;
}

int main(){
	printf("Enter the temperature in faremheit \n");
	float f;
	scanf("%f",&f);
	printf("The temperature in celcius is : %.2f",toCelcius(f));
	printf("\n");
}

