#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter the size of the array: ";
    cin>>n;
    int a[n];
    cout<<"enter the elements of the array: ";
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    cout<<"the array before sorting: ";
    for(int i=0;i<n;i++)
    {
        cout<<a[i]<<" ";
    }
    for(int i=1;i<n;i++)
    {
        int present=a[i];
        int previous=i-1;

        while(previous>=0 && a[previous]>present)
        {
            a[previous+1]= a[previous];
            previous--;
        }
        a[previous+1]=present;
    }
    cout<<endl;
    cout<<"array after the completion of the insertion sort: ";
    for(int i=0;i<n;i++)
    {
        cout<<a[i]<<" ";
    }
    return 0;
}