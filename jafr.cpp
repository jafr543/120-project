#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int readnumber(string message){

int number;
do {
    cout << message << endl;
    cin >> number;
} while(number<0);
 return number;}

void loopfornumber(){
    string word="";

for (int i=65;i<=90;i++)

{for (int j=65;j<=90 ;j++)

    {for (int g=65;g<=90;g++){
  word=word+char(i);
  word=word+char(j);
  word=word+char(g);
  cout << word << endl;
  word="";  }  }
} }


 int main(){
 loopfornumber();}//(readnumber("enter the number"));}
