#include<stdio.h>
#include<conio.h>
void main()
{          int a,b;
            printf("enter a number:");
            scanf("%d %d",&a,&b);
            for(a;a<=5;a++)
            {    for(b;b<=5;b++)
                   { printf("\n%d",a);
                   }
                   printf("\n%d",b);
            }
                getch();
}