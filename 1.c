#include<stdio.h>

int check(int n){
	if (n<=1){
		return 1;
	}
	else{
		return check(n-1)+check(n-2);
	}
}

int main(){
	int n, result, steps=0;
	printf("Enter number of staircase: ");
	scanf("%d", &n);
	if (n>45 || n<1){
		printf("Invalid index!\n");
		return 1;
	}
	result = check(n);
	printf("%d", result);
	
	return 0;
}
