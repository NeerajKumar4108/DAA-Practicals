#include<iostream>
using namespace std;
int fact(int n)
{
    
    if(n==0)
    {
        return 1;
    }
    else{
        n=n*fact(n-1);
        return n;
    }
}
int main()
{
    int n;
    cout<<"enter the number: ";
    cin>>n;
    cout<<"the factorial of the given number is: "<<fact(n);
    return 0;
}