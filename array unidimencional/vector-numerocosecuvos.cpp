#include<iostream>
using namespace std;
int main()
{
int num,i;
cout<<"introduce un numero: ";
cin>>num;
int A[num];
for (i=0;i<=num;i++)
{
    A[i]=i+1;
}
for ( i=0;i<=num;i++)
{
    cout<<A[i]<<endl;
}
    return 0;
}