#include <stdio.h>

void swap(int *x , int *y){
	int temp = *x;
	*x = *y;
	*y = temp;
}
int main ( ){
	int a = 5;
	int b = 10;
	
	printf("Gia tri cua a va b lan luot la: %d  %d",a,b);
	
	swap(&a,&b);
	
	printf("\nSau khi doi: %d %d",a,b);
	
}