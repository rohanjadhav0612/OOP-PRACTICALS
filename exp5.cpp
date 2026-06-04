#include<iostream>
using namespace std;
class Complex
{
 float real;
 float imag;
public:
 Complex(int r = 0, int i = 0)
 {
 real = r;
 imag = i;
 }
 Complex operator + (Complex&);
 Complex operator - (Complex&);
 Complex operator * (Complex&);
 Complex operator / (Complex&);
 friend istream& operator >> (istream&, Complex&);
 friend ostream& operator << (ostream&, Complex&);
};
Complex Complex :: operator + (Complex& c)
{
 return Complex(real + c.real, imag + c.imag);
}
Complex Complex :: operator - (Complex& c)
{
 return Complex(real - c.real, imag - c.imag);
}
Complex Complex :: operator * (Complex& c)
{
 return Complex((real * c.real - imag * c.imag),
 (real * c.imag + imag * c.real));
}
Complex Complex :: operator / (Complex& c)
{
 float denom = c.real * c.real + c.imag * c.imag;
 return Complex((real * c.real + imag * c.imag) / denom,
 (imag * c.real - real * c.imag) / denom);
 }
istream& operator >> (istream &in, Complex &c)
{
 cout << "Enter real part: ";
 in >> c.real;
 cout << "Enter imaginary part: ";
 in >> c.imag;
 return in;
}
ostream& operator << (ostream &out, Complex &c)
{
 if(c.imag >= 0)
 out << c.real << " + " << c.imag << "i";
 else
 out << c.real << " " << c.imag << "i";
 return out;
}
int main()
{
 Complex c1, c2, c3;
 cout << "Enter first complex number:\n";
 cin >> c1;
 cout << "Enter second complex number:\n";
 cin >> c2;
 c3 = c1 + c2;
 cout << "\nAddition: " << c3;
 c3 = c1 - c2;
 cout << "\nSubtraction: " << c3;
 c3 = c1 * c2;
 cout << "\nMultiplication: " << c3;
 c3 = c1 / c2;
 cout << "\nDivision: " << c3;
 return 0;
}