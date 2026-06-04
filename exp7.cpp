#include<iostream>
using namespace std;
#define MAX 5
template <class T>
bool isEmpty(int top)
{
 return (top == -1);
}
template <class T>
bool isFull(int top)
{
 return (top == MAX - 1);
}
template <class T>
void push(T stack[], int &top, T value)
{
 if(isFull<T>(top))
 {
 cout << "Stack Overflow! Cannot push " << value << endl;
 }
 else
 {
 stack[++top] = value;
 cout << value << " pushed onto stack." << endl;
 }
}
template <class T>
void pop(T stack[], int &top)
{
 if(isEmpty<T>(top))
 {
 cout << "Stack Underflow! Cannot pop." << endl;
 }
 else
 {
 cout << stack[top--] << " popped from stack." << endl;
 }
}
template <class T>
void display(T stack[], int top)
{ if(isEmpty<T>(top))
 {
 cout << "Stack is empty." << endl;
 }
 else
 {
 cout << "Stack elements: ";
 for(int i = top; i >= 0; i--)
 {
 cout << stack[i] << " ";
 }
 cout << endl;
 }
}
int main()
{
 int choice;
 cout << "Select stack type:\n";
 cout << "1. Integer\n";
 cout << "2. Character\n";
 cout << "Enter choice: ";
 cin >> choice;
 if(choice == 1)
 {
 int stack[MAX];
 int top = -1;
 int val;
 int operation;
 do
 {
 cout << "\n--- Integer Stack Menu ---\n";
 cout << "1. Push\n2. Pop\n3. Display\n4. Exit\n";
 cout << "Enter operation: ";
 cin >> operation;
 switch(operation)
 {
 case 1:
 cout << "Enter integer to push: ";
 cin >> val;
 push(stack, top, val);
 break;
 case 2:
 pop(stack, top);
 break;
 case 3:
 display(stack, top);
 break;
 case 4:
 cout << "Exiting...\n";
 break;
 default:
 cout << "Invalid option!\n";
 }
 } while(operation != 4);
 } else if(choice == 2)
 {
 char stack[MAX];
 int top = -1;
 char val;
 int operation;
 do
 {
 cout << "\n--- Character Stack Menu ---\n";
 cout << "1. Push\n2. Pop\n3. Display\n4. Exit\n";
 cout << "Enter operation: ";
 cin >> operation;
 switch(operation)
 {
 case 1:
 cout << "Enter character to push: ";
 cin >> val;
 push(stack, top, val);
 break;
 case 2:
 pop(stack, top);
 break;
 case 3:
 display(stack, top);
 break;
 case 4:
 cout << "Exiting...\n";
 break;
 default:
 cout << "Invalid option!\n";
 }
 } while(operation != 4);
 }
 else
 {
 cout << "Invalid stack type choice!\n";
 }
 return 0;
}