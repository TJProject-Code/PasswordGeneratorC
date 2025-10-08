#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include <ctype.h>

void passGen()
{
	char passGenRan [4][27] =
	{ {"ABCDEFGHIJKLMNOPQRSTUVWXYZ"},
    {"abcdefghijklmnopqrstuvwxyz"},
	{"0123456789"},
	{"!@#$%^&*(-_=+[:|<>?"} };
    
    char website[100];
    char user[100];
        
    char password[100] = {0};
    

	for (int i = 0; i < 27; i++)
	{
		int group = rand() % 4;
        int group_len = strlen(passGenRan[group]);
        int indexInGroup = rand() % group_len;

        password[i] = passGenRan[group][indexInGroup];

	}

    password[27] = '\0';
    
     printf("What is the website\n");
     scanf("%s", &website);
     printf("what is the username\n");
     scanf("%s", &user);

    printf("Your password is: %s\n", password);
    
    FILE *fptr;
    fptr = fopen("passwords", "a");

    fprintf(fptr, "%s\n" "%s\n" "%s\n", website, user,  password);
    printf("Your password has been saved\n");
}




void passCheck()
{
    char usrPwd[256];

    int hasUpper = 0, hasLower = 0, hasNum = 0, hasSym = 0;
    
    printf("Please enter your password\n");
    scanf("%99s", usrPwd);
    
    for (int i = 0; i <strlen(usrPwd); i ++)
    {
        if (isupper(usrPwd[i]))
            hasUpper = 1;
        else if (islower(usrPwd[i]))
            hasLower = 1;
        else if (isdigit(usrPwd[i]))
            hasNum = 1;
        else 
            hasSym = 1;
    }

    if (hasUpper && hasLower && hasNum && hasSym)
    {
        printf("good password\n");
    }
    else
    {
        printf("you are missing something\n");
    }


}
int main()
{
	srand(time(NULL));
	printf("<<<Passowrds n Stuff>>>\n");
   
   int option;
   printf("please pick and option\n1: password generator\n2: Password Checker\n");
   scanf("%i", &option);

  
  if (option == 1)
  {
     passGen();
  }
  else if (option == 2)
  {
     passCheck();
  }

	return 0;
}
