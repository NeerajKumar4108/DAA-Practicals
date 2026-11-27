#include<iostream>
using namespace std;

void heapify(int a[],int n, int i)
{
    int largest=i;
    int left=2*i+1;
    int 
}
int main()
{
    int n;
    cout<<"enter the size of the array: ";
    cin>>n;
    int a[n];
    cout<<"enter the elements of the array: ";
    for(int i=0;i<n;i++)
    {
        cin<<a[i];
    }
    cout<<"array before heapifying: ";
    for(int i=0;i<n;i++)
    {
        cout<<a[i]<<" ";
    }
    cout<<"aafter heapifying: ";
    for(int i=0;i<n;i++)
    {
        cout<<a[i]<<" ";
    }
    return 0;
}