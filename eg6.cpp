#include<iostream>
using namespace std;
int main()
{ const int *p;
int x;
p=&x;
*p=100;
cout<<x<<endl;
return 0;
}
