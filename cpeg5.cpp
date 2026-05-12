#include<iostream>
using namespace std;
class rectangle
{   private:
        int length;
        int breadth;

        public:
        void setlength(int x)
        { if (x>0)
                {length=x;}
        else
        {length=1; }}

        void setbreadth(int x)
        {   if(x>0)
                {breadth=x;}
                else
                {breadth=1;}

        }
  int getlength()
{   return length;
}
int getbreadth()
{  return breadth;
}

int getArea()
{  return length*breadth;
}};
  

class box:public rectangle
{ private:
 int height;
public:
void setheight(int x)
        { if (x>0)
                {height=x;}
        else
        {height=1; }}
int getheight()
{  return height;
}
};

int main()
  {  box b;
b.setlength(-10);
b.setbreadth(-3);
b.setheight(2);

cout<< "length : "<<b.getlength()<<endl;
cout<< "breadth : "<<b.getbreadth()<<endl;

cout<< "height : "<<b.getheight()<<endl;
return 0;


}