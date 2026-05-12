#include<iostream>
using namespace std;
/*int sumOfSquares(int n)
{    int sos=0;
     for(int i=1; i<=n;++i)
{
     int sos=sos+i*i;
}

return sos;
cout<<sos;
}
*/
int main()
{    int n, sos=0;
     cout<<"Enter n ";
     cin>>n;
     for(int i=1; i <=n ;++i)
{
      sos=sos+i*i;
}

cout<<sos;

  return 0;

}