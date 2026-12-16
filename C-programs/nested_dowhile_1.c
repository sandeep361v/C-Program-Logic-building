#include<stdio.h>
int main()
{          int i,j;
             printf("enter a number:");
            scanf("%d %d",&i,&j);
            do
            {    do
                   { printf("\n%d", i++); }
                   while(i<3);
                   printf("\n%d", j++);
            }while(j<3) ;      
                    printf("\n%d",i);
                return 0;
}