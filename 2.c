#include<stdio.h>

int trib(int n){
	if (n==0){
		return 0;
	}
	else if (n==1 || n==2){
		return 1;
	}
	else {
		return trib(n-1)+trib(n-2)+trib(n-3);
	}
}

int main(){
	int n, c=0;
	printf("Enter n: ");
	scanf("%d", &n);
	if (n<0 || n>37){
		printf("Invalid n!\n");
		return 1;
	}
	int result = trib(n);
	printf("%d", result);
	
	return 0;
}
