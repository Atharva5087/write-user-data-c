#include <stdio.h>
int main() {
	//Assigning file and opening it
	FILE *fptr;
	fptr = fopen("file.txt", "w");
	
	//Declaring information
	char name[100];
	int age;
	float cgpa;
	
	//Taking input from the user
	printf("Enter your Name :");
	scanf("%s", name);
	printf("Enter your age :");
	scanf("%d", &age);
	printf("Enter your cgpa :");
	scanf("%f", &cgpa);
	
	//Printing the Information in the file taken from the user
	fprintf(fptr, "<----- User Information -----> \n");
	fprintf(fptr, "Name : %s\n", name);
	fprintf(fptr, "Age : %d\n", age);
	fprintf(fptr, "Cgpa : %f\n", cgpa);
	
	//Closing the file
	fclose(fptr);
	
	
	return 0;
}
