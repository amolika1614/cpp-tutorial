#include<bits/stdc++.h>
using namespace std;
void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
}
int main()
{
    int arr[]={13,46,24,52,20,9};
int n=6;
for(int i=0;i<n-1;i++)
{
                    for(int j=i +1; j<n ;j++)
             {
                                 if(arr[i]<arr[i+1])
                          {
                                       swap(arr[i],arr[i+1]);
                            }
                                       }
break;

}

 printArray(arr,6);
return 0;
}