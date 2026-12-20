#include <iostream>
using namespace std;



void ordenar(int monei[], int k)
{
int aux = 0;
for (int i = 0;i<k;i++)
{
 for (int j = i+1;j<k;j++)
 {
    if (monei[i] > monei[j])
    {
        aux = monei[i];
        monei[i] = monei[j];
        monei[j] = aux;
    }
 }
}
}
void eleccion(int monei[], int k)
{
    int resul = 0;

    resul = monei[k-1] * (monei[k-1]+2);

    if (resul%2==0)
    {
     cout<<"hawaiiana"<<endl;   
    }
    else
    {
        cout<<"pepperoni"<<endl;
    }
 return ; 

    
}
int main()
{
int k;
cin>>k;

int valor[k];
for ( int i =0;i<k;i++)
{
    cin>>valor[i];
}
 ordenar(valor,k);
 eleccion(valor,k);
    return 0;

}