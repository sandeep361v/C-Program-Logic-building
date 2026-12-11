#include<stdio.h>
#include<conio.h>
void main()
{       int a,sum=0;
        while(1)
        {        printf("enter a number:");
                scanf("%d",&a);
                if(a<2)
                break;
                    sum=sum+a;
        }
            printf("%d",sum);

          getch();
