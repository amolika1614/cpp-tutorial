#include<iostream>
using namespace std;
class aaa
{
   int x;
public:
void sam()
{}
void tiger()
{}
};

int main()
{
   aaa*p;
p=new aaa;
p->x=10; //incorrect
p->sam();
p->tiger();
p->kalia(); //incorrect

return 0;}