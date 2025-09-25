#include <stdio.h>
int main () {
	int prerequisite;
	int course;
	
	printf("Student Course Enrollment\n");
	printf("Enter prerequisite 1.prerequisite 2.no prerequisite\n");
	scanf("%d", &prerequisite);
	
	if (prerequisite == 1) {
		printf("Enter course enrollment availability 1.Course available 0.Course unavailable\n");
		scanf("%d", &course);
		
		if (course == 1) {
			printf("Enrolled successfully\n");
		}
		else if (course == 0) {
			printf("Cannot enroll: course is full\n");
		}
	} 
	else {
	printf("Cannot enroll: prerequisite missing\n");
}
return 0;
}
