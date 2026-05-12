#include<iostream>
using namespace std;
class rectangle
{  private:
        int length;
        int breadth;
  public:
    void setlength(int x)
    {length=x;}
void setbreadth(int y)
{breadth=y;}
     int getlength()
{return length;}
    int  getbreadth()
{return breadth;}
 int getarea()
{return length*breadth;}
};
int main()
{
        rectangle r;
       r.setlength(20);
      r.setbreadth(50);
        cout<<"Length of Rectangle is : "<<r.getlength()<<endl;
        cout<<"Breadth of Rectangle is : "<<r.getbreadth()<<endl;
        cout<<"Area of Rectangle is : "<<r.getarea()<<endl;
        return 0;
}