#include<iostream>
using namespace std;
int main()
{
 double balance = 1000.00;

 int choice = 0;
 do{
  cout << " ==============ATM MACHINE==============" << endl;
  cout << "1.CHECK BALANCE" << endl;
  cout << "2.DEPOSIT MONEY" << endl;
  cout << "3.WITHDRAW MONEY" << endl;
  cout << "4.EXIT" << endl;
  cout << "ENTER CHOICE: " ;
  cin >>choice;
  if(choice>4)
   cout << "INVALID OPTION!" << endl;
  switch(choice){
    case 1: //balance check
      cout << "YOUR CURRENT BALANCE IS: $" << balance << endl;
      break;
    case 2: //deposit logic 
      double deposit;
      cout << "ENTER THE DEPOSIT AMOUNT: $";
       cin >> deposit;
      if(deposit>0){
       balance += deposit;
       cout << "SUCCESSFULLY DEPOSITED $" <<deposit <<"!"<< endl;
       }
      else
       cout << "INVALID AMOUNT!" << endl;  
       break;
    case 3: //withdraw logic
      double withdraw;
      cout << "ENTER YOUR WITHDRAWAL AMOUNT: $";
       cin >>withdraw;
      if(withdraw<=balance){
       cout << "WITHDRAWAL SUCCESSFUL!" << endl;
       balance-=withdraw;
       }
      else
       cout << "INSUFFICIENT BALANCE!" << endl; 
       break;
    
  }


 }while(choice!=4);

cout << "EXITED SUCCESSFULLY:" << endl;
cout << "HAVE A GREAT DAY!!!!!!!!!!!!" << endl;
}