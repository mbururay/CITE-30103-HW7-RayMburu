#include <stdio.h>

int max3(int a, int b,int c){
	int temp;
	if(a > b){
		temp = a;
	}else{
		temp = b;
	}

	if(temp > c){
		return temp;
	}else{
		return c;
	}
}

int main(){
	int a,b,c;
	printf("Enter your first number \n");
	scanf("%d",&a);
	printf("Enter your second number \n");
	scanf("%d",&b);
	printf("Enter your third number \n");
	scanf("%d",&c);

	printf("The larger of the input number is %d",max3(a,b,c));

	return 0;
}

