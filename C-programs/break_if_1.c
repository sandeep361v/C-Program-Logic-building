#include<stdio.h>
#include<conio.h>
void main()
{       int a,i,sum=0;
        for(i=1;i<=5;i++)
        {        printf("enter a number:");
                scanf("%d",&a);
                if(a<5)
                    {break; }
                    sum=sum+a;
        }
            printf("%d",sum);

          getch();
}