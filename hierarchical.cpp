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
 void display_customer();
};
void customer::get_customer_details()
{
 cout << "Enter Customer ID: ";
 cin >> customer_id;
 cout << "Enter Customer Name: ";
 cin >> customer_name;
}
void customer::display_customer()
{
 put_car_details();
 cout << "Customer ID: " << customer_id << endl;
 cout << "Customer Name: " << customer_name << endl;
}
class driver : public car
{
protected:
 string driver_name;
 string license_no;
public:
 void get_driver_details();
 void display_driver();
};
void driver::get_driver_details()
{
 cout << "Enter Driver Name: ";
 cin >> driver_name;
 cout << "Enter License No: ";
 cin >> license_no;
}
void driver::display_driver()
{
 put_car_details();
 cout << "Driver Name: " << driver_name << endl;
 cout << "License No: " << license_no << endl;
}
int main()
{
 customer c;
 driver d;
 cout << "--- Customer Details ---" << endl;
 c.get_car_details();
 c.get_customer_details();
 c.display_customer();
 cout << "\n--- Driver Details ---" << endl;
 d.get_car_details();
 d.get_driver_details();
 d.display_driver();
 return 0;
} 
