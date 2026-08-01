#include<stdio.h>

void namaste();
void bonjour();
int main(int argc, char *argv[])
{
	char ch;
	printf("Enter 'i' for Indian & 'f' for French:");
	scanf(" %c",&ch);
	
	if(ch=='i'){
	    namaste();
	}
	else if(ch=='f'){
	    bonjour ();
	}
	else{
	    printf("invalid choice "); 
	}
	return 0;
}
   
   void namaste(){
       printf("Namaste");
   }
   void bonjour(){
       printf("Bonjour");
   }
