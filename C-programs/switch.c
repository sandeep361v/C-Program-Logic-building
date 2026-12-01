#include<stdio.h>
#include<conio.h>
void main()
{               int a;    
                printf("enter a:");
                scanf("%d",&a);
                switch(a)
                { case 1:
                 printf("\na is first alphabet");
                 case 2:
                 printf("\na is variable");
                 case 3: 
                 printf("\na is number one ");
                 break;
                 default: 
                 printf("\na is ended ");
               }
              printf("\n all is well");  

}