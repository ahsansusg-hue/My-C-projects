#include<iostream>
using namespace std;

int main()
{
int numtests;
double totalsum=0,grade,average;
cout << "ENTER THE NUMBER OF TESTS: ";
cin >> numtests;
for(int i=1;i<=numtests;i++){
  cout << "Enter The Grade Of Test#"<<i<<": ";
  cin >> grade;
  while(grade<0 ||grade>100){
    cout << "INVALID GRADE!\n grade must be within 0-100\ntry again: ";
    cin >> grade;
  }
  totalsum+=grade;
}
average = totalsum/numtests;
cout << "FINAL SCORE: " <<average <<"%" << endl;
if(average>=90)
  cout << "GRADE: A | STATUS: EXCELLENT!" << endl;
else if(average>=80)
  cout << "GRADE: B | STATUS: GREAT JOB!" << endl;
else if(average>=70)
cout << "GRADE: C | STATUS: SATISFACTORY!" << endl;    
else if(average>=60)
cout << "GRADE: D | STATUS: NEEDS IMPROVEMENT!" << endl;   
else
cout << "GRADE: F | STATUS: FAIL!" << endl;
    
}