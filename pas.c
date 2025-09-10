#include <stdio.h>
#include <stdlib.h>
#include <time.h>

//password randomizer function
void passwordRandomizer()
{
//array for letters and symbols
	char lettersUpper[27] =
	{"ABCDEFGHIJKLMNOPQRSTUVWXYZ"};

	char lettersLower[27] = 
	{"abcdefghijklmnopqrstuvwxyz"};

	char numbers[11] = 
	{"0123456789"};

	char symbols[12] = 
	{"!@#$%^&*?,."};

//seed the time in seconds  for a random number output

	srand(time(NULL));
	
//these loops are for the random function to pull letters from array after changed to intergers

	for (int i = 0; i < 6; i++)
		{
			int indexUpper = rand() % 26;

			char lettersRandomUpper = lettersUpper[indexUpper];
			printf("%c", lettersRandomUpper);
		}
	
	for (int i = 0; i < 6; i++)

		{
			int indexLower = rand() % 26;
			
			char lettersRandomLower = lettersLower[indexLower];
			printf("%c", lettersRandomLower);
		}

	for (int i = 0; i < 5; i++)
		{
			int indexNumbers = rand() % 11;
			
			char numbersRandom = numbers[indexNumbers];
			printf("%c", numbersRandom);
		}

	for (int i = 0; i < 6; i++)
		{
			int indexSymbols = rand() % 12;

			
			char symbolsRandom = symbols[indexSymbols];
			printf("%c", symbolsRandom);
		}	

}

//takes input from user to set where password is being used
void usernameWeb()
{
	char website[100];
	char username[100];

	printf("What website is this password being used for:\n");
	scanf("%s", &website);
	printf("What is the username being used with this password:\n");
	scanf("%s", &username);
	printf("%s\n%s\n", website, username);

}

//creates password randomizer function into one code block easier readable for me
void passwordCreated()
{

	passwordRandomizer();

}




int main()
{
	
	printf("Welcome to the password generator\n");


	int choice;

	printf("Options\n1:New Password\n2:Quit\n");
	scanf("%i", &choice);


	if(choice == 1)
		{
			
			usernameWeb();
			passwordCreated();
			printf("\n");
		}
	
	else if(choice == 2)
		{
			printf("Thank you for using me!!\n"); 
		}

	return 0;

}
