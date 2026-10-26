#include<stdio.h>
#include<conio.h>
struct student
{
  char name[20];
  int roll;
  int mark;
  char city[20];
  char dream[20];
};
struct student s[10];
void read()
{
 int i;
 for(i=0;i<10;i++)
 {
 printf("ENTER THE NAME\n");
 scanf("%s", s[i].name);
 printf("ENTER THE ROLL\n");
 scanf("%d",&s[i].roll);
 printf("ENTER THE MARK\n");
 scanf("%d", &s[i].mark);
 printf("ENTER THE CITY\n");
 scanf("%s", s[i].city);
 printf("ENTER THE DREAM\n");
 scanf("%s", s[i].dream);
 }
}
void display()
{
 int i;
 printf("------------STUDENT DETAILS---------");
 for(i=0;i<10;i++)
 {
  printf("\nstudent %d\n",i+1);
  printf("student name: %s\n",s[i].name);
  printf("student ROLL: %d\n",s[i].roll);
  printf("student Mark: %d\n",s[i].mark);
  printf("student City: %s\n",s[i].city);
  printf("student Dream: %s\n",s[i].dream);
 }
}
int main()
{

  read();
  display();
  return 0;
}


