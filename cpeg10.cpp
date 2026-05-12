#include<iostream>
using namespace std;
class aaa
{
       public:

       void sam()
{
       cout<<"Amolika is the best"<<endl; 
}
};

int main()
{
    aaa a;
a.sam();
aaa*p;
p=&a;
(*p).sam();
p->sam();
p=new aaa;
(*p).sam();
p->sam();
return 0;}