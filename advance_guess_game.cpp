#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main()
{
srand(time(0));
int x;
int random = rand()%10+1;
do{
   cout << "enter a guess:";
   cin >>x;
   if(x>random){
  cout << "too high" << endl;}
 else if(x<random){
  cout << "too low" << endl;}
}
while(x!=random);
{
 
 if(x==random){
  cout << "perfecto" << endl;}
 else
  cout << "wrong guess" << endl;
  
}



}