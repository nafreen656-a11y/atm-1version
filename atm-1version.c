//ATM project - 1version -PR practice by Afreen
#include <stdio.h>
#include <windows.h>
int balance=95000; int original_pin=1414; int new_pin; int pin;
int w[5]={0,0,0,0,0}; int d[5]={0,0,0,0,0};
int w_count=0,d_count=0;
int menu(void) {
	int choice;
	printf(" 1.menu\n 2.withdradaw\n 3.deposit\n 4.check_balance\n 5.Reset_pin\n 6.Transaction_list\n 7.Exit\n");
	scanf("%d", &choice);
	return choice;
}
void withdraw(void) {
	int w_amount;
	printf("enter the amount you want to withdraw");
	scanf("%d", &w_amount);
	if(w_amount>balance) {
		printf("Insufficient balance\n");
		return ;
	}
	else {
		if(w_count<5) {
			w[w_count]=w_amount;
			w_count++;
		}
		else {
			int a;
			for(a=0; a<4; a++) {
				w[a]=w[a+1];
			}
			w[4]=w_amount;
		}
			}
		balance=balance -w_amount;
		printf("the available balance is %d\n",balance);
		return ;
}
void deposit(void) {
	int d_amount;
	printf("enter the amount you want to deposit\n");
	scanf("%d", &d_amount);
	if(d_count<5) {
		d[d_count]=d_amount;
		d_count++;
	}
	else {
		int b;
		for(b=0; b<4; b++) {
			d[b]=d[b+1];
			}
		d[4]=d_amount;
		}
		balance=balance+d_amount;
		printf("the available balance is %d\n", balance);
		return ;
	}
void check_balance(void) {
    printf("the available amount in your account is %d\n", balance);
	return ;    
}
void Transaction_list(void) {
	int i,j;
	for( i=0; i<w_count && i<5; i++) {
		printf("the withdraw amount is %d\n",w[i]);
	}
	for(j=0; j<d_count && j<5; j++) {
		printf("the deposit amount is %d\n", d[j]);
	}
	return ;
}
void Reset_pin(void) {
		printf("enter the new pin\n");
	    scanf("%d", &new_pin);
	return ;
}
int main() {
	int enter=0; int choice; int ans;
	system("color B");
	printf("\n\n");
	printf("************WELCOME TO THE ATM************\n\n");
		Beep(523,200);
		Beep(659,200);
		Beep(784,200);
		Beep(1046,400);
	
		printf("enter the original pin\n");
	    scanf("%d", &pin);		
		while(pin!=original_pin) {
		printf("enter the pin again");
		scanf("%d",&pin);
		enter++;
	    if(enter==3) {
	    	printf("the card is blocked !! please try again after 24 hours\n");
	    	return ;
	}
		}  
	while(1) {
		choice=menu();
	switch(choice) {
		case 1:
			menu();
			break;
		case 2:
			withdraw();
			break;
		case 3:
			deposit();
			break;
		case 4:
			check_balance();
			break;
		case 5:
			Reset_pin();
			printf("your pin has been successfully changed");
			break;
		case 6:
			Transaction_list();
			break;
		case 7:		
		printf("Want to make more transaction, if yes enter any key except 0:\n");
		scanf("%d", &ans);	
		if(ans==0) {
			system("color D");
			printf("\n***********THANK YOU**************\n");
			printf("DON'T FORGET TO KEEP YOUR ATM BACK \n");
			Beep(523,200);
			Beep(659,200);
			Beep(784,400);
			return ;
		}
		
		}
	}

return 0;
}

