//ATM project - 1version -PR practice by Afreen
#include <stdio.h>
#include <windows.h>
int menu(void) {
int choice;
printf("1.Withdrawl       2.Deposit \n3.Check-Balance   4.Reset atmpin\n5.Transaction-list");
scanf("%d", &choice);
return choice;	
}
int main() {
int original_pin=789; int p1; int enter=0;
int i=0,j=0;
int amount=50000; int choice;
system("color B");
printf("\n\n");
printf(" *  WELCOME TO THE ATM   *\n");
printf(" *******************\n");
Beep(523,200);
Beep(659,200);
Beep(784,200);
Beep(1046,400);
printf("Swagat | Adaab | Vanakkam :)\n\n");
int W[4]={0,0,0,0},D[4]={0,0,0,0};
printf("enter your  atm pin");
scanf("%d",&p1);
while(original_pin!=p1) {
printf("wrong pin! Try again\n");
enter++;
printf("enter your pin again\n:");
scanf("%d",&p1);
if(enter==2) {
printf("Card is blocked !! Try again after 24 hours\n:");	
return 0;	
}
}
do {
	choice=menu();
switch(choice) {
case 1: int w_amount;	
printf("enter the amount you want to withdraw\n");
scanf("%d", &w_amount);
amount=amount-w_amount;
if(i<5) {
W[i]=w_amount;
i++; }
else {
for(int a=0; a<4; a++){
W[a]=W[a+1];	
}	
W[4]=w_amount;
}
printf("the available balance is %d\n",amount);
break;
case 2: int d_amount;
printf("enter the amount you want to deposit\n");
scanf("%d", &d_amount);
amount=amount+d_amount;
if(j<5) {
D[j]=d_amount;
j++; }
else {

for(int a=0; a<4; a++){
D[a]=D[a+1];	
}	
D[4]=d_amount;
}
printf("the available balance is %d\n",amount);
break;
case 3: 
printf("The Current balance in your account is %d\n",amount);
break;
case 4:
int new_pin;
printf("Want to change your pin !just enter the new pin, Do Remmember your pin\n");
scanf("%d",&new_pin);
original_pin= new_pin;
break;	
case 5:
printf("The recent withdraws are:\t");
for(int k=0;k<i&&k<5; k++)	{
printf("%d\t",W[k]);}
printf("\nThe recent deposits are:\t");	
for(int m=0; m<j&&m<5; m++) {
printf("%d",D[m]);	
}
}
int ans;
printf("\nwant to make more transaction? press any key except 0:\n");
scanf("%d",&ans);
if(ans==0) {
system("color D");
printf("\n*****THANK YOU*****\n");
printf(":) Visit Again :) \n");
Beep(523, 200); 
Beep(659, 200);
Beep(784, 400);


return 0;
}
else {
continue;	
}
} while(1);
return 0;
}
