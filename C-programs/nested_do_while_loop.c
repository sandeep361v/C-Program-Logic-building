#include<stdio.h>
int main()
{          int i,j;
             printf("enter a number:");
            scanf("%d %d",&i,&j);
            do
            {    do
                   { printf("\n%d",i);
                       i++; }
                   while(i<3);
                   printf("\n%d",j);
                   j++;
            }while(i<j) ;      
                    printf("\n%d",i);
                return 0;
}