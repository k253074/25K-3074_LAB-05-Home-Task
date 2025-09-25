#include <stdio.h>
int main () {
	int age;
	
	printf("What is your age?\n");
	scanf("%d", &age);
	
	if (age < 5){
		printf("Free ticket\n");
	}
	else if (age > 65) {
		printf("Discounted ticket price\n");
	}
	else 
	printf("Standard ticket price");

return 0;
	
	
}
