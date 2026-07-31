#include<stdio.h>
int main(int argc, char *argv[])
{
	printf("》》》》MENU《《《《\n");
	printf("1.Even or odd\n");
	printf("2.Positive or Negative\n");
	printf("3.Gretest of two number\n");
	printf("4.Exit\n");
	
	int x;
	
	printf("Enter your chiose :");
	scanf("%d",&x);
	
	 switch(x) 
	 {
	     case 1:
	     int a;
	                  printf("Enter number:");
	                  scanf("%d",&a);
	                  if(a%2==0)
	                {
	                    printf("Even number");
	                }
	                else
	                {
	                    printf("odd number \n");
	                }
	                break ;
	       case 2:
	                 int b;
	                 printf("Enter number:");
	                 scanf("%d",&b);
	                 if(b>0)
	                 {
	                 printf("positive number \n"); 
	                 }
	                 else if(b==0)
	                 {
	                 printf("zero\n");
	                 }
	                 else
	                 {
	                     printf("Negative number\n");
	                 }
	                 break;
	       case 3:
	                 int c,d;
	                 printf("Enter first number :");
	                 scanf("%d",&c);
	                 printf("Enter second number :");
	                 scanf("%d",&d);
	                 
	                 if(c>d)
	                 {
	                     printf("%d is greater than %d",c,d);
	                 }
	                 else if(d>c)
	                 {
	                     printf("%d is greater than %d",d,c);
	                 }
	                 else
	                 {
	                     printf("both are equal");
	                 }
	                 break;
	        case 4:
	                 printf("Thank you ");
	                 break;
	                 
	         default:
	                printf("invalid choice");
	 }
	 return 0;
}
