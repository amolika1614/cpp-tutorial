#include<iostream>
using namespace std;
int main()
{
    int n,t ;
cout<<"Enter the number whose table you want to print";
cin>>n;
for(int i=1;i<=10;++i)
{
  t=n*i;
cout<<n<<"x"<<i<<"="<<t<<endl;
}
return 0;}