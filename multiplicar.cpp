#include<iostream>
using namespace std;
int main()
{
int i=1,num,A=1;
cout<<"ingrese un numero ";
cin>>num;
for (i=1;i<=num;i++)
{
    A = A*i;
}
cout<<"el factorial es"<<A<<endl;
    return 0;
}