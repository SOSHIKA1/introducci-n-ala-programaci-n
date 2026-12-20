#include <iostream>
#include <cmath>
using namespace std;
int main()
{
int x=5,i=0,s=0,fi=1;
while (i<=x)
{
   while (fi<=x)
   {   fi=fi*i; }
   s=s+(pow(x,i)/fi);
   i++;
}
    return 0;
}