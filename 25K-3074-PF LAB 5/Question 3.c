#include <stdio.h>
int main() {
	int a;
	int b;
	int c;
	int discriminant;
	
	 printf("Input a\n");
	 scanf("%d", &a);
	 printf("Input b\n");
	 scanf("%d", &b);
	 printf("Input c\n");
	 scanf("%d", &c);
	 
	 discriminant = b * b - 4 * a * c;
	 printf("discriminant = %d\n", discriminant);
	 
	 if (discriminant > 0) {
	 	printf("Two real roots\n");
	 }
	 else if (discriminant == 0) {
	 	printf("One real root\n");
	 }
	 else if (discriminant < 0) {
	 	printf("Imaginary roots");
	 }
	 return 0;
	
	 
	 
	 
}
