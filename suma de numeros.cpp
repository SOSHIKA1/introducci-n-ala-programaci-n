#include <iostream>
using namespace std;

void suma( int numeros[], int n)
{ if (numeros[n-1]<0)
{
        int sum = 0;
    for ( int i=0; i<n; i++)
    {

        if( numeros[i]>=10 && numeros[i]<=100 )
        {
            sum = sum + numeros[i];
        }

    }
    cout << sum << endl;
}
}

int main()
{
    int n = 6;
    int numeros[n];

    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> numeros[i];
    }
    suma(numeros,n);
    return 0;
}