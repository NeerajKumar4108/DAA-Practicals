#include<iostream>
using namespace std;

int partition(int a[], int lb,int ub)
{
    int pivot=a[lb];
    int i=lb;
    int j=ub;
    while(i<j)
    {
        while(a[i]<=pivot)
        {
            i++;
        }
        while(a[j]>pivot)
        {
            j--;
        }
        if(i<j)
        {
            swap(a[i],a[j]);
        }
    }
    swap(a[lb],a[j]);
    return j;
}


void quicksort(int a[], int lb,int ub)
{
    if(lb<ub)
    {   
        int loc=partition(a,lb,ub);
        quicksort(a,lb,loc-1);
        quicksort(a,loc+1,ub);
    }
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
        cin>>a[i];
    }
    cout<<"the array before the quick sort: ";
    for(int i=0;i<n;i++)
    {
        cout<<a[i]<<" ";
    }
    quicksort(a,0,n-1);
    cout<<"the array after the quick sort: ";
    for(int i=0;i<n;i++)
    {
        cout<<a[i]<<" ";
    }
    return 0;
}