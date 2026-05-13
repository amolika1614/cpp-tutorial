#include<bits/stdc++.h>
using namespace std;
//changes for local to github
int main()
{
  int n;
cout<<"Enter number of months: ";
cin>>n;

if(n>0 && n<=3)
{
cout<<"5000";
}else if(n>3 && n<=6)
{
cout<<"7000";
}else if(n>6 && n<=9)
{
cout<<"12000";
}else if(n>9 && n<=12)
{
cout<<"15000";
}else{
  cout<<"Error";
}


return 0;
}
//this is some new changes
