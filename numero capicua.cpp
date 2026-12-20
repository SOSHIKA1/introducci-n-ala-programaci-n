#include <iostream>
using namespace std;
int main()
{
int num;
cout <<"ingrese un numero:";
cin >> num;
if (num>=1000&&num<10000)
{
    int m = num/1000;
    int c = num%1000/100;
    int d = num%100/10;
    int u = num%10;
    int result = u*1000 + d*100 + c*10 + m;
    if ( result == num)
    {
        cout <<"es un numero capicua"<<endl;
    }
    else
    {
        cout <<"no es un numero capicua"<<endl;
    }
}
else
{
    cout <<"el numero no es aceptado"<<endl;
     }
    return 0;
}