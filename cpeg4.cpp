#include<iostream>
using namespace std;
class aaa
{   protected:

int x=20;
   void sam()
{cout<<"sam"<<endl;}

public:

void amo()
{cout<< x<<endl;}
};

class bbb:public aaa
{   public:
 void sam()
{cout<<x<<endl;}
};


int main()
{    bbb b1;
b1.sam();
return 0;
}