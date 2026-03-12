#include <stdio.h>

struct User {
	char username [50];
	int pin ;
	int balance;
};
int main()
{
int withdrawl;
int choice;
int deposit;
struct User u1;
u1.balance;
printf("Enter your balance");
scanf("%i",&u1.balance);
printf("%i", u1.balance);
printf("Would you like to modify your balance press 1 for a deposit and Press 2 for withdrawl.");
scanf("%i", &choice);
if (choice == 1)
{printf("Please enter the balance you'd like to enter .");
scanf("%i", &deposit);
u1.balance = u1.balance + deposit;
printf("Your new balance is %i", u1.balance);
}
if (choice == 2)
{printf("Please enter the balance you'd like to take.");
scanf("%i", &withdrawl);
u1.balance = u1.balance - withdrawl;
printf("Your new balance is %i,", u1.balance);
}
}
