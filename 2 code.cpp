#include<stdio.h>
#include<string.h>
 int main(){
 	char email[200];
 	char domain[200];
 	int index=-2,lenght;
 	
    printf("Enter an email address: ");
 	scanf("%s",email);
 	
 	lenght=strlen(email);
 	
 	for(int i=0 ;i<lenght;i++)
	{
	 
 	   if (email[i]=='@')
 	   {
 		index =i;
	    break;
	   }
    }
    strcpy(domain,email+index+ 1);
    
    printf("Your dommin is %s",domain);
    

 	return 0;
 }
