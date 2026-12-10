#include<stdio.h>
#include<conio.h>
void main()
{       int age;
        printf("enter the age:");
        scanf("%d",&age);
        do
        {          
                printf("\n%d",age);
                age++;
        }
        while(age<=10);
                printf("\nbye"); 
          getch();
}