#include<iostream>
using namespace std;
int main()
{
int num,i,sumap=0,sumai=0;
cout<<"introduce el numero";
cin>>num;
int A[num];
for(i=0;i<num;i++)
{
    A[i]=i+1;
    if (A[i]%2==0)
    {
        sumap=sumap + A[i];
    }
    else
    {
        sumai=sumai + A[i];
    }
}
cout<<"suma de los numeros pares es: "<<sumap<<endl;
cout<<"suma de los numeros impares es: "<<sumai<<endl;
    return 0;
}