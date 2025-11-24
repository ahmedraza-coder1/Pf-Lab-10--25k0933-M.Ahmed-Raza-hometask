#include <stdio.h>
#include<string.h>
#include <ctype.h>
int main(){
	char password[100];
	int lenght=0,hasupper=0,hasdigit=0,hasspecial=0;
	
	printf("Enter the password : \n");
	scanf("%s",password);
	
	lenght =strlen(password);
	
	for(int i=0 ;i<lenght;i++)
	{
		if (isupper(password[i]))
		{
			hasupper =1;
		}
	    if (isdigit(password[i]))
	    {
	    	hasdigit=1;	
		}
		if(password[i]=='!' || password[i]=='@'|| password[i]=='#'|| password[i]=='$' || password[i]=='%')
		{
			hasspecial=1;
		}
	}
	
	if(lenght>=8 &&hasdigit&&hasupper&&hasspecial)
		{
			printf("Password entered correctly\n");
			
		}
		else 
		{
			printf("Password is weak.\n");

        if ( lenght >= 8)
            printf("? Must be at least 8 characters long.\n");
        if (!hasupper)
            printf("? Must contain at least one uppercase letter.\n");
        if (!hasdigit)
            printf("? Must contain at least one digit.\n");
        if (!hasspecial)
            printf("? Must contain at least one special character (!,@,#,$,%%).\n");
		}
	
	return 0;
}
