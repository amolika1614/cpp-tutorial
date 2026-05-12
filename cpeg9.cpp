#include<iostream>
using namespace std;
class Intcollection
{    private:
        int* ptr;
        int  sz;
        public:
        Intcollection(int z)
        {  cout<<"parameterized constructor"<<endl;
                ptr=new int[z];
                sz=z;
        }
        ~Intcollection()
        {    cout<<"destructor"<<endl;
                delete  [ ] ptr;}

        void setvalueAt(int index,int value)
        {  if(index>=0 && index<sz)
                {ptr[index]=value;}
 
        }
        int getvalueAt(int index)
        { if (index>=0 && index<sz)
                {return ptr[index];}
         else
         {return 0;}
        }

        int getsize()
        { return sz;}
};


int main()
{   Intcollection ic(5);
        cout<<"Object ic is created"<<endl;
        ic.setvalueAt(0,10);
        ic.setvalueAt(1,20);
        ic.setvalueAt(2,30);
        ic.setvalueAt(3,40);
        ic.setvalueAt(4,50);
       int i;
        for(i=0 ; i< ic.getsize(); ++i)
        {cout<<ic.getvalueAt(i)<<endl;}
        cout<<"main is about to end"<< endl;


        return 0;}
