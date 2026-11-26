#include <stdio.h>
using namespace std;
int main()
{
float amount,balance; int choice;
printf("enter the value of amount and balance");
scanf("%f %f", &amount, &balance);
printf("1.checkbalance 2.deposit 3.withdrawl 4.exit");
scanf("%d", &choice);
switch (choice)
{
	case 1:
	printf("%f",balance);
	break;
	case 2:
	balance=balance+amount;
	printf("newbalance is %f",balance);
	break;
	case 3:
	if(amount>balance) {
	printf("error! insufficient balance");
      }
	else {
	balance=balance-amount;
	printf("new balance is %f",balance);
	break;	
	}	
	case 4:
	printf("exit");	
	}	
	return 0;
	}
