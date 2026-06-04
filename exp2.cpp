#include<iostream>
using namespace std;
class ArrayOperation
{
 int a[50], n;
public:
 void getData()
 {
 cout << "Enter number of elements:";
 cin >> n;
 cout << "Enter elements:\n";
 for(int i=0; i<n; i++)
 {
 cin >> a[i];
 }
 }
 void oddIndexed()
 {
 cout << "Odd Indexed Elements:";
 for(int i=1; i<n; i=i+2)
 {
 cout << a[i] << " ";
 }
 cout << endl;
 }
 void sumAverage()
 {
 int sum = 0;
 for(int i=0; i<n; i++)
 {
 sum += a[i];
 }
 cout << "Sum:" << sum << endl;
 cout << "Average:" << sum/n << endl;
 }
 void insertElement()
 {
 int pos, data;
 cout << "Enter position and element to insert:";
 cin >> pos >> data;
 for(int i=n; i>pos; i--)
 {
 a[i] = a[i-1];
 }
 a[pos] = data;
 n++;
 }
 void deleteElement()
 {
 int pos;
 cout << "Enter position to delete:";
 cin >> pos;
 for(int i=pos; i<n-1; i++)
 {
 a[i] = a[i+1];
 }
 n--;
 }
 void display()
 {
 cout << "Array Elements:\n";
 for(int i=0; i<n; i++)
 {
 cout << a[i] << " ";
 }
 cout << endl;
 }
};
int main()
{
 ArrayOperation obj;
 obj.getData();
 obj.oddIndexed();
 obj.sumAverage();
 obj.insertElement();
 obj.display();
 obj.deleteElement();
 obj.display();
 return 0;
}