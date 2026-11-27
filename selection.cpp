#include<iostream>
using namespace std;
int main()
{
    int n,i,j;
    cout<<"enter the size of the array: ";
    cin>>n;
    int a[n];
    cout<<"enter the elemnts of the array: ";
    for(i=0;i<n;i++)
    {
        cin>>a[i];
    }
    cout<<"array before selection sort:\n";
    for(i=0;i<n;i++)
    {
        cout<<a[i]<<" ";
    }
    for(i=0;i<n-1;i++)
    {
        int key=i;
        for(j=i+1;j<n;j++)
        {
            if(a[j]<a[key])
            {
                key=j;
            }
        }
        int temp=a[key];
        a[key]=a[i];
        a[i]=temp;
    }
    cout<<endl;
    cout<<"array after selection sort : "<<endl;
    for(i=0;i<n;i++)
    {
        cout<<a[i]<<" ";
    }
    return 0;
}