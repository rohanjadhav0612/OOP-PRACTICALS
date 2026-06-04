#include<iostream>
using namespace std;
class studentDB
{
 char *name;
 int roll_no;
 float marks;
 static int count;
public:
 studentDB();
 void getdata();
 inline void display();
 static void showcount();
 friend void showgrade(studentDB s);
 ~studentDB();
};
studentDB::studentDB()
{
 name = new char[20];
 roll_no = 0;
 marks = 0.0;
 count++;
}
void studentDB::getdata()
{
 cout << "Enter name: ";
 cin >> name;
 cout << "Enter roll number: ";
 cin >> roll_no;
 cout << "Enter marks: ";
 cin >> marks;
}
inline void studentDB::display()
{ cout << "Name: " << name << endl;
 cout << "Roll Number: " << roll_no << endl;
 cout << "Marks: " << marks << endl;
}
void studentDB::showcount()
{
 cout << "\nTotal number of students: " << count << endl;
}
void showgrade(studentDB s)
{
 if(s.marks >= 90)
 cout << "Grade: A" << endl;
 else if(s.marks >= 80)
 cout << "Grade: B" << endl;
 else if(s.marks >= 70)
 cout << "Grade: C" << endl;
 else if(s.marks >= 60)
 cout << "Grade: D" << endl;
 else
 cout << "Grade: F" << endl;
}
studentDB::~studentDB()
{
 delete[] name;
}
int studentDB::count = 0;
int main()
{
 int n;
 cout << "Enter number of students: ";
 cin >> n;
 studentDB s[n];
 for(int i = 0; i < n; i++)
 {
 cout << "\nEnter details for student " << i + 1 << ":\n";
 s[i].getdata();
 }
 for(int i = 0; i < n; i++)
 {
 cout << "\nStudent " << i + 1 << " details:\n";
 s[i].display();
 showgrade(s[i]);
 }
 studentDB::showcount();
 return 0;
}