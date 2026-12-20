#include <iostream>
using namespace std;
int main()
{
int num;
cout <<"ingrese el numero: ";
cin >> num;
if (num>=1000&&num<10000)
{
int m = num/1000;
int rest1 = num%1000;
int c = rest1/100;
int rest2 = rest1%100;
int d = rest2/10;
int u = rest2%10;
int result = (m*m*m*m)+(c*c*c*c)+(d*d*d*d)+(u*u*u*u);
if (result==num)
{
    cout <<"es un numero de armstrong"<<endl;
}
else
{
    cout <<"no es un numero de armstrong"<<endl;
}
}
else
{
    cout <<"el numero no es aceptado"<<endl;
}
    return 0;
}