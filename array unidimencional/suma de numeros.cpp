#include<iostream>
using namespace std;
int main()
{
int num,i,suma=0;
cout<<"introduce el numero: ";
cin>>num;
int A[num];
for (i=0;i<num;i++)
{
    A[i]=i+1;
    suma=suma + A[i];
}
cout<<"la suma es: "<<suma<<endl;
    return 0;
}