#include <stdio.h>
int main() {
int original_pin=789; int p1; int enter=0;
int i=0,j=0;
int amount=50000; int choice;
int W[4]={0,0,0,0},D[4]={0,0,0,0};
printf("enter your  atm pin");
scanf("%d",&p1);
while(original_pin!=p1) {
printf("wrong pin! Try again");
enter++;
printf("enter your pin again:");
scanf("%d",&p1);
if(enter==2) {
printf("Card is blocked !! Try again after 24 hours:");	
return 0;	
}
}
while(1) {
printf("1.withdraw 2.deposit 3.check balance 4.reset atm pin 5.transaction list 6.exit\n");
scanf("%d", &choice);	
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
printf("Thank You");
break;	
}
else {
continue;	
}
}
return 0;
}
