#include <stdio.h>
#include <math.h>

int isPrime(int n){
	int root = (double)sqrt(n);

	for(int i = 2; i <= root ; i++){
		if(n%i == 0){
			return 0;
		}
	}
	
	return 1;
}

int main(){
	int n;

	printf("Enter the number to be evaluated \n");
	scanf("%d",&n);

	if(isPrime(n) == 0){
		printf("Not prime");
	}else{
		printf("Prime");
	}

	return 0;
}

			
