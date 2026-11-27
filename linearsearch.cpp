#include<iostream>
using namespace std;
int main()
{
    int arr[7]={10,25,15,16,71,21,45};
    int search;
    int found=0;
    cout<<"enter the element to search: ";
    cin>>search;
    for(int i=0;i<7;i++)
    {
        if(search==arr[i])
        {
            cout<<"the element present at the index: "<<i;
            found=1;
            break;
        }
    }
    if(found==0)
    {
        cout<<"element not present in the given array";
    }
    


}