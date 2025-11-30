#include<stdio.h>

int main(){
	printf("Enter number of boxes: ");
	int n;
	scanf("%d", &n);
	int i;
	int vol[50];
	
	printf("Enter length, width and height: \n");
	int l[50], w[50], h[50];
	for (i=0; i<n; i++){
		printf("Length: ");
		scanf("%d", &l[i]);
		printf("Width: ");
		scanf("%d", &w[i]);
		printf("Height: ");
		scanf("%d", &h[i]);
		printf("\n");
	}
	for (i=0; i<n; i++){
		if (h[i]>=41){
			break;
		}
		vol[i] = l[i] * w[i] * h[i];
		printf("%d\n", vol[i]);
	}
	
	
	return 0;
}
