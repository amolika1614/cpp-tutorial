#include<iostream>
using namespace std;
 class aaa
{
public:

int operator *()
{
return 50;
}
};

int main()
{
aaa k;
cout<<*k<<endl;
}