#include<stdio.h>
#include<conio.h>
void main()
{
char name[25]; 
int roll;
char email[25]; 
int age;
int phone;
printf("Enter your name");
gets(name);

printf("Enter roll");
scanf("%d",&roll);

printf("Enter your email");
scanf("%s",&email);

printf("Enter your age");
scanf("%d",&age);

printf("Enter your phone");
scanf("%d",&phone);
 
 printf("\n Your \t information \n");
 
 printf("Name:");
 puts(name);
 
 printf("\n Roll:");
 printf("%d",roll);
 
 printf("\n Email");
 puts(email);
 
 printf("\n,age");
 printf("%d",age);
 
 printf("\n phone");
 printf("%d",phone);
 
 getch();
 
}
 
 

