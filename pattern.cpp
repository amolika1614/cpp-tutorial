#include<bits/stdc++.h>
using namespace std;

int main()
{
//pattern 1 triangle without nested loop
     int n=4;
   string str{};
for(int i=0;i<n;i++)
{
 str=str+"*";
cout<<str<<endl;
}

cout<<""<<endl;

//pattern2 square

for(int i=0;i<n;i++)
{
for(int j=0;j<n;j++)
{
cout<<"*";
}
cout<<"\n";
}

cout<<""<<endl;

// pattern 3 right triangle

for(int i=0;i<n;i++)
{
for(int j=0;j<=i;j++)
{
cout<<"*";
}
cout<<"\n";
}

cout<<""<<endl;

// pattern 4 123...n triangle

for(int i=1;i<=n;i++)
{
for(int j=1;j<=i;j++)
{
cout<<j;
}
cout<<"\n";
}


cout<<""<<endl;

// pattern5 1 22 333...n...n triangle
for(int i=1;i<=n;i++)
{
for(int j=1;j<=i;j++)
{
cout<<i;
}
cout<<"\n";
}

cout<<""<<endl;

// pattern6  triangle inverted
for(int i=0;i<n;i++)
{
for(int j=0;j<n-i+1;j++)
{
cout<<"*";
}
cout<<"\n";
}


cout<<""<<endl;

// pattern7   1234 triangle inverted

for(int i=1;i<=n;i++)
{
for(int j=1;j<=n-i+1;j++)
{
cout<<j;
}
cout<<"\n";
}

cout<<""<<endl;

// pattern8  star pyramid

for(int i=0; i<n ;i++)
{
for(int j=0; j<n-i-1 ; j++)
{
cout<<" ";
}

for(int k=0; k<2*i+1;k++)
{
cout<<"*";
}


for(int l=0; l<n-i-1 ; l++)
{
cout<<" ";
}

cout<<"\n";
}

cout<<""<<endl;

// pattern9    inverted star pyramid

for(int i=0; i<n ;i++)
{
for(int j=0; j<i; j++)
{
cout<<" ";
}

for(int k=0; k<2*n-(2*i+1); k++)
{
cout<<"*";
}


for(int l=0; l<i ; l++)
{
cout<<" ";
}

cout<<"\n";
}

cout<<""<<endl;

// pattern10    both straightand inverted right angled triangle
 
for(int i=1; i<=2*n-1;i++)
{
      int stars=i;
if(i>n)    stars=2*n-i;

for(int j=0; j<stars;j++)
{
cout<<"*";
}

cout<<"\n";
}

cout<<""<<endl;

// pattern11    01 right triangle
 int start=1;

for(int i=0; i<n;i++)
{
       if(i%2==0)  start=1;
      else start=0;
for(int j=0;j<=i; j++)
{
 cout<<start;
start=1-start;
}
cout<<endl;
}
 



return 0;

}