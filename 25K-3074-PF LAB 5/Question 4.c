#include <stdio.h>
int main () {
	int username;
	int password;
	
	printf("Enter username?\n");
	scanf("%d", &username);
	
	if (username == 1234) {
		printf("Enter password?\n");
		scanf(" %d", &password);
		if (password == 1234) {
			printf("Login successful\n");
		}
		else if (password != 1234) {
			printf("Incorrect Password\n");
		}
	}	else if (username != 1234) {
	 printf("Username not found");
}
	
	return 0;
}
