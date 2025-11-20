#include <stdio.h>


struct student {
	char name[50];
	int age;
	float phoneNumber[15];
};

int main(){
	struct student student;
	
	printf("toi name \n");
	scanf("%s", &student.name);
    
	printf("toi age \n");
    scanf("%d", &student.age);
    
	printf("toi phoneNumber\n");
    scanf("%f", &student.phoneNumber);
    

   
}