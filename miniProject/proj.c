#include<stdio.h>

#define T 0.01
float cost(int p, int h){
	return p * h * T;
}

int main(){
	printf("%f\n", cost(1,2));
	
	return 0;
}	
