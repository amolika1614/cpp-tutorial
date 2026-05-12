#include<bits/stdc++.h>
using namespace std;

int print(int n)
{
if(n==1) return 1;
else return n*print(n-1);
}

int main()
{
int n=5;
cout<<print(n);
}