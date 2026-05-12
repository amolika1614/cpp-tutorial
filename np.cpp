#include<bits/stdc++.h>
using namespace std;

void np(vector<int> &arr )
{
   int n=arr.size();
int index=-1;
 for(int i=n-2; i>=0 ;i++)
{
     if(arr[i]<arr[i+1])
     index=i;
       break;
}  

if(index==-1)
{
reverse(arr.begin(),arr.end());
return;

}
for(int i=n-1; i>index ; i++)
{
      if(arr[i]>arr[index])
{
      int temp=arr[i];
      arr[i]=arr[index];
     arr[index]=temp;
break;
}
}    
reverse(arr.begin()+index+1,arr.end());

}

int main()
{

int n;
cout<<"enter number of elemnts: ";
cin>>n;

vector<int> c(n);

for(int i=0 ; i<n ;i++)
{
cout<<"enter element: ";

 cin>>c[i];
}
np(c);

for (int num : c) cout << num << " ";
return 0;
 }