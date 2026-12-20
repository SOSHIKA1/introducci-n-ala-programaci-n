#include<iostream>
using namespace std;
int main()
{
int a,i;
cout<<"ingrese el numero de los que va a poner: ";
cin>>a;
int A[a];
for(i=0;i<a;i++)
{
    A[i]=i+1;
    cout<<"ingrese un numero: ";
    cin>>A[i];
}
for(i=0;i<a;i++)
{
    cout<<A[i]<<endl;
}
    return 0;
}