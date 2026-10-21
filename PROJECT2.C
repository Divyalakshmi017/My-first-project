#include<stdio.h>
int main()
{
 int EPIN,PIN=1234,choice;
 float balance=10000,amount;
 printf("Enter the pin");
 scanf("%d",&EPIN);
 if(EPIN!=PIN)
 {
  printf("invalid pin\n");
  return 0;
 }
 printf("login successful\n");
 do
 {
  printf("---MENU---\n");
  printf("\n1.check balance\n");
  printf("\n2.withdraw\n");
  printf("\n3.deposit\n");
  printf("\n4.exit\n");
  printf("enter the choice:");
  scanf("%d",&choice);

  switch(choice)
  {
   case 1:
     printf("total balance= %f",balance);
     break;
   case 2:
     printf("enter the withdraw amount\n");
     scanf("%f",&amount);
     if(amount<=0)
       printf("\n invalid amount\n");
     else if(amount>balance)
       printf("\ninsufficient balance\n");
     else
      {
      balance=balance - amount;
      printf("\n withdrawal successful\n");
      printf("\n new balance=%f",balance);
      }
     break;
   case 3:
    {
     printf("enter the deposite amount");
     scanf("%f",&amount);
     if(amount>0)
     {
      balance+=amount;
      printf("\ndeposit successful\n");
      printf("total amount%f",balance);
     }
    }
    break;
   case 4:
    {
     printf("\nTHANK YOU\n");
     break;
    }
    default:
     {
      printf("\nInvalid choice\n");
     }
  }
 }while(choice !=4);
  return 0;
}