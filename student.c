#include<stdio.h>
struct Student
{
  int rollno;
char name[20];
float mark;
}
int main()
{
  struct Student s;
printf("Enter Rol No,Name and Mark:");
scanf("%d%s%f",&s.rollno,s.name,&s.Mark);
printf("\n---Student Details---");
printf("\nRoll No:%d\nName:%s\nMarl:%.2f"'s.rollno,s.name,s.mark);
return 0;
}
