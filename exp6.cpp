#include<iostream>
using namespace std;
int main()
{
 int pin, attempts = 0;
 const int correct_pin = 2457;
 while(attempts < 3)
 {
 try
 {
 cout << "Enter ATM PIN" << endl;
 cin >> pin;
 if(pin != correct_pin)
 {
 throw pin;
 }
 cout << "PIN is verified! Access Granted";
 break;
 }
 catch(int p)
 {
 attempts++;
 cout << "Incorrect PIN! Attempts left "
 << 3 - attempts << endl;
 if(attempts == 3)
 {
 cout << "Card blocked due to incorrect PIN";
 }
 }
 }
 return 0;
}
