#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter the size of the array: ";
    cin>>n;
    int a[n];
    cout<<"enter the elements of the array in the sorted order: ";
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    int x;
    cout<<"enter the element you want to search: ";
    cin>>x;
    int i=0,j=n-1;
    int found=0;
    while(i<=j)
    {
        int mid=(i+j)/2;
        if(a[mid]==x)
        {
            cout<<"element found at the index: "<<mid;
            found++;
            break;
        }
        else if(x<a[mid])
        {
            j=mid-1;
        }
        else
        {
            i=mid+1;
        }
    }
    if(found!=1)
    {
        cout<<"element not present: ";
    }
    return 0;
}