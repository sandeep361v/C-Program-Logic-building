#include<stdio.h>
int main()
{       int a,b,c,max;
        printf("enter a number:",a);
        scanf("%d",&a);
        printf("enter a number:",b);
        scanf("%d",&b);
        printf("enter a number:",c);
        scanf("%d",&c);
        max=a;
        if(b>max)
      { max=b; }
        if(c>max)
      {max=c;}
        printf("largest number is %d\n ",max);
        return 0;
}  