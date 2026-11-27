#include<iostream>
using namespace std;
int main()
{
    int n,fact=1;
    cout<<"enter the number: ";
    cin>>n;
    if(n==0)
    {
        return 1;
    }
    for(int i=n;i>0;i--)
    {
        fact=fact*i;
    }
    cout<<"the fatorial of the number is: "<<fact;
    return 0;
}