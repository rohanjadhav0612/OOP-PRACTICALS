#include<iostream>
#include<map>
using namespace std;
int main()
{
 string country, currency;
 map<string, string> M;
 M["India"] = "rupee";
 M["usa"] = "dollar";
 M["dubai"] = "dirham";
 M["Australia"] = "australian dollar";
 M["afghanistan"] = "afghani";
 int choice;
 do
 {
 cout << "\n MENU \n";
 cout << "1. Insert\n";
 cout << "2. Display\n";
 cout << "3. Delete\n";
 cout << "4. Search\n";
 cout << "5. Exit\n";
 cout << "Enter your choice: ";
 cin >> choice;
 switch(choice)
 {
 case 1:
 cout << "Enter country: ";
 cin >> country;
 cout << "Enter currency: ";
 cin >> currency;
 M[country] = currency;
 cout << "Inserted successfully.\n";
 break;
 case 2:
 cout << "\nMap contents:\n";
 for(auto it = M.begin(); it != M.end(); it++)
 {
 cout << it->first << " : " << it->second << endl;}
 break;
 case 3:
 cout << "Enter country to delete: ";
 cin >> country;
 if(M.erase(country))
 cout << "Deleted successfully.\n";
 else
 cout << "Country not found.\n";
 break;
 case 4:
 cout << "Enter country to search: ";
 cin >> country;
 if(M.find(country) != M.end())
 cout << "Currency is: " << M[country] << endl;
 else
 cout << "Country not found.\n";
 break;
 case 5:
 cout << "Exiting...\n";
 break;
 default:
 cout << "Invalid choice!\n";
 }
 }while(choice != 5);
 return 0;
} 