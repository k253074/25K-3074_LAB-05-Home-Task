#include <stdio.h>
int main () {
	int power;
	char color;
	
	printf("Is the power onn or off? Press 1.PowerOnn 2.PowerOff\n");
	scanf("%d", &power);
	
	if (power == 1) {
	printf("What is the traffic light color? Press R.Red Y.Yellow G.Green\n");
	scanf(" %c", &color);
	
	switch (color) {
		case 'R' :
			printf("STOP\n");
		break;
		case 'Y' :
			printf("CAUTION\n");
		break;
		case 'G' :
			printf("GO\n");
	    break;
		default :
			printf("Invalid input\n");
	}
}
	else if (power == 2){
		printf("Power is off\n");
			
	}
	else { printf("Invalid input\n");
	}
	return 0;
}
