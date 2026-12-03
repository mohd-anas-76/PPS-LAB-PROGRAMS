#include<stdio.h>
typedef struct
{
         long int rollnum;
         char name[30];
         char Branch[20];
         char Address[200];
}Student;
int main()
{
int i;
char ch;
Student s1;
printf("Enter any one student Details \n\n");

printf("Name: ");
scanf("%[^\n]s",s1.name);
printf("Roll Number: ");
scanf("%ld",&s1.rollnum);
printf("Branch: ");
scanf("%s",s1.Branch);
printf("Address: ");
scanf("%s",s1.Address);
//Display
printf("\n--------- Displaying s1 Details-----------------------------------\n");
printf("Name \t: ");

printf("%s \n",s1.name);

printf("roll number \t: ");

printf("%ld \n", s1.rollnum);

printf("Branch \t: ");

printf("%s \n", s1.Branch);

printf("Address \t: ");

printf("%s \n", s1.Address);

return 0;

}


