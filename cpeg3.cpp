#include<iostream>
using namespace std;
class aaa

{ public:
 void sam()
{cout<<"sam"<<endl;}
};

class bbb: virtual public aaa
{  public:
void joy()
{cout<<"joy"<<endl;}
};

class ccc: virtual public aaa
{  public:
void tony()
{cout<<"tony"<<endl;}
};


class ddd:public bbb,public ccc
{  public:
void kalia()
{cout<<"kalia"<<endl;}
};


int main()
{   ddd u;
 u.sam();
return 0;}

