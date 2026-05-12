# include<iostream>
using namespace std;
# define max 5
int  main()
{
    
    int a[max],low,high,mid,n;
    cout<<"Enter 5 numbers";
    for(int i=0; i<max ;i++)
    cin>>a[i];
    cout<<"Enter a number";
    cin>>n;
    low=0; high=max-1;
    while(low<=high)
    {
        mid=(low+high)/2;
        if(n==a[mid])
        {
            cout<<n<<"found at"<<mid+1;
            break;
        }
        else if (n>a[mid])
        low=mid+1;
        else if (n<a[mid])
        high=mid-1;
    }
    if(low>high)
    cout<<n<<"not found";
    
}