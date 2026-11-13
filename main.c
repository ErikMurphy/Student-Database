#include <stdio.h>
#include <stdlib.h>

struct student {
	char name[20];
	char surname[20];
	unsigned int course;
	char group[10];
};

int main()
{
	struct student s = {
		.name = "Erik",
		.surname = "Murphy",
		.course = 1,
		.group = "ABC123"
	};


	printf("Name               |"
	"Surname             |"
	"Course   |"
	"Group\n");
	printf("%-20s|%-20s|%-8d|%-10s\n", s.name,s.surname,s.course,s.group);


return 0;
}