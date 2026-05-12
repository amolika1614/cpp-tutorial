#include<iostream>
#include<list>
using namespace std;

int main()
{
list<int> k={11,22,33,44,55};
for(int i: k) cout<<i<<endl;

cout<<"-----------------------------------"<<endl;

list<int>::reverse_iterator ii=k.rbegin();

while(ii!=k.rend())
{
cout<<*ii<<endl;
++ii;
}

}