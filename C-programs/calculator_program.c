#include<stdio.h>
#include<conio.h>
void main()
{       int a,b,add,sub,pro,div;
            char operator;
        printf("enter operator:");  
        scanf("%c",&operator); 
        printf("enter two numbers:"); 
        scanf("%d %d",&a,&b);
        switch(operator)
        {case '+' :add=a+b;
            printf("add=%d",add);
            break;
        case '-' :sub=a-b;
            printf("sub=%d",sub);
            break;
        case '*' : pro=a*b;
            printf("pro=%d",pro);
            break;
        case '/' : div=a/b;
            printf("div=%d",div); 
            break;
        default:printf("enter a valid operator");  
        getch();
            
       }          

}