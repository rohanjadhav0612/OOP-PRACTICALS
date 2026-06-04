#include<iostream>
using namespace std;
int main()
{
 int a, b;
 char ch;
 cout << "Enter the Two numbers: ";
 cin >> a >> b;
 cout << "Which operation do you want to perform? ";
 cin >> ch;
 switch(ch)
 {
 case '+':
 cout << "result=" << a + b;
 break;
 case '-':
 cout << "result=" << a - b;
 break;
 case '*':
 cout << "result=" << a * b;
 break;
 case '/':
 if(b != 0)
 {
 cout << "result=" << a / b;
 }
 else
 {
 cout << "Division by zero not possible";
 }
 break;
 default:
 cout << "Invalid Choice";
 }
 return 0;
} 
