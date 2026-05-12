#include<iostream>
using namespace std;
class aaa
{  public:
 aaa()
{cout<<"DEFAULT CONSTUCTOR"<<endl;
}
aaa(int e)
{cout<<"PARAMETERIZED CONSTRUCTOR"<<endl;}
};
int main()
{  aaa a1;     //a1.aaa();
cout<<"Great"<<endl;
aaa a2;     //a2.aaa();
aaa a3(3);
aaa a4;
}