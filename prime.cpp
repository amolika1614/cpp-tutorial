#include <iostream>
using namespace std;
int main()
{

     int n;
  cout<<"Enter a number: ";
 cin>>n;
      int cnt=0;
if(n<=1)
{
cout<<"Not a prime number";
}
else
{
      for(int i=1;i<=n;i++)
{
        if(n%i==0) cnt++;
}

}

if(cnt>2)
{
  cout<<"not a prime number";
}
else
{
cout<<"is a prime number";
}
    return 0;
}