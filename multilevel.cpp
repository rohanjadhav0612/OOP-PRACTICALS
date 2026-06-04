#include<iostream>
#include<string>
using namespace std;
class car
{
protected:
 string car_name;
 string brand;
 int rent_per_day;
public:
 void get_car_details();
 void put_car_details();
};
void car::get_car_details()
{
 cout << "Enter Car Name: ";
 cin >> car_name;
 cout << "Enter Brand: ";
 cin >> brand;
 cout << "Enter Rent Per Day: ";
 cin >> rent_per_day;
}
void car::put_car_details()
{
 cout << "Car Name: " << car_name << endl;
 cout << "Brand: " << brand << endl;
 cout << "Rent Per Day: " << rent_per_day << endl;
}
class customer : public car
{
protected:
 int customer_id;
 string customer_name;
public:
 void get_customer_details();
 void display();
};
void customer::get_customer_details()
{
 cout << "Enter Customer ID: ";
 cin >> customer_id;
 cout << "Enter Customer Name: ";
 cin >> customer_name;
}
void customer::display()
{
 put_car_details();
 cout << "Customer ID: " << customer_id << endl;
 cout << "Customer Name: " << customer_name << endl;
}
class rental : public customer
{
 int days;
public:
 void get_days();
 void calculate_bill();
};
void rental::get_days()
{
 cout << "Enter Rental Days: ";
 cin >> days;
}
void rental::calculate_bill()
{
 cout << "Rental days: " << days << endl;
 cout << "Total bill = " << days * rent_per_day << endl;
}
int main()
{
 rental obj;
 obj.get_car_details();
 obj.get_customer_details();
 obj.display();
 obj.get_days();
 obj.calculate_bill();
 return 0;
} 