#include<stdio.h>
int main()
{       int a[50],i;
        for(i=0;i<50;i++)
        { if(i<25)
           {a[i]=1;}
           else
         {  a[i]=0; }
         printf("\n%d",a[i]);
         }
         return 0;
} 