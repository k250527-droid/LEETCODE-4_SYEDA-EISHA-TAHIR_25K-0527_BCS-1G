#include<stdio.h>
#include<string.h>
#include<ctype.h>

struct stud {
	int age;
	char first[51];
	char last[51];
	int standard;
};

int main(){
	struct stud s;
	char nf[51], nl[51];
	int i;
	
	printf("Enter student's age: ");
	scanf("%d", &s.age);
	
	printf("Enter student's first name: ");
	scanf("%s", s.first);
	if (strlen(s.first)>50){
		printf("It exceeds 50.\n");
		return 1;
	}
	else {
		for (i=0; s.first[i]!='\0'; i++){
			nf[i]=tolower(s.first[i]);
		}
	}
	
	printf("Enter student's last name: ");
	scanf("%s", s.last);
	if (strlen(s.last)>50){
		printf("It exceeds 50.\n");
		return 1;
	}
	else {
		for (i=0; s.last[i]!='\0'; i++){
			nl[i]=tolower(s.last[i]);
		}
	}
	
	printf("Enter standard: ");
	scanf("%d", &s.standard);
	
	printf("%d %s %s %d", s.age, nf, nl, s.standard);
	
	return 0;
}
