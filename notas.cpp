#include<iostream>
using namespace std;
int main()
{
int i,std,not1;
cout <<"ingrese el numero de estudiantes: ";
cin>>std;
for (i=1;i<=std;i++)
{
    cout <<"ingrese la nota del estudiante;";
cin>>not1;
if (not1>=11&&not1<=20)
{
    cout <<"aprobado"<<endl;
}
else
{
    cout <<"reprobado"<<endl;
}
}
    return 0;
}