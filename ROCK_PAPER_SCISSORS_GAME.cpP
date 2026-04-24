#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main()
{
srand(time(0));
int userC;
int compC = rand()%3+1;
cout << "======GAME OF ROCK PAPER SCISSORS=======" << endl;
cout << "1)ROCK" << endl;
cout << "2)PAPER" << endl;
cout << "3)SCISSORS" << endl;
cout << "ENTER YOUR CHOICE:";
cin >> userC;
if(userC==1&&compC==1){
  cout << "computer chose ROCK!" << endl<<"RESULT:TIE";
}
else if(userC==2&&compC==2){
  cout << "computer chose PAPER!" << endl<<"RESULT:TIE";
}
else if(userC==3&&compC==3){
  cout << "computer chose SCISSORS!" << endl<<"RESULT:TIE";
}
else if(userC==1&&compC==3){
  cout << "computer chose SCISSORS!" << endl<<"RESULT:YOU WON!";
}
else if(userC==2&&compC==1){
  cout << "computer chose ROCK" << endl<<"RESULT:YOU WON!";
}
else if(userC==3&&compC==2){
  cout << "computer chose PAPER" << endl<<"RESULT:YOU WON!";
}
else if(userC==2&&compC==3){
  cout << "computer chose SCISSORS" << endl<<"RESULT:COMPUTER WON!";
}
else if(userC==1&&compC==2){
  cout << "computer chose PAPER" << endl<<"RESULT: COMPUTER WON!";
}
else if(userC==3&&compC==1){
  cout << "computer chose ROCK" << endl<<"RESULT: COMPUTER WON!";
}
else
  cout << "WRONG OPERATION!!" << endl;



}