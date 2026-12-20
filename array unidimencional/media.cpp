#include<iostream>
using namespace std;
int main()
{
int num,i,suma=0;
cout<<"ingrese el numero: ";
cin>>num;
int A[num];
for(i=0;i<num;i++)
{
    A[i]=i+1;
    cout<<"ingrese su numero: ";
    cin>>A[i];
    suma=suma + A[i];
}
int media=suma/num;
cout<<"la media es: "<<media;
    return 0;
}