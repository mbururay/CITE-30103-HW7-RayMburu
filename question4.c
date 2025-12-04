#include <stdio.h>

void swap(int *x, int *y){
	int temp = *x;
	*x = *y;
	*y = temp;
}

int main(){
	int a,b;
	printf("Enter the first integer \n");
	scanf("%d",&a);
	printf("Enter the second integer \n");
	scanf("%d",&b);

	swap(&a,&b);

	printf("The first integer is %d \n",a);
	
	printf("The second integer is %d \n",b);

	return 0;

}
