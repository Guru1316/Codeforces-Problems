#include<iostream>
using namespace std;
 
int main()
{
    int a,b,c,d;
    cin>>a>>b>>c>>d;
    
    if(a+b-c == d)
    {
        cout<<"YES";
        return 0;
    }
    else if(a+b*c == d)
    {
        cout<<"YES";
        return 0;
    }
    else if(a-b+c == d)
    {
        cout<<"YES";
        return 0;
    }
    else if(a-b*c == d)
    {
        cout<<"YES";
        return 0;
    }
    else if(a*b+c == d)
    {
        cout<<"YES";
        return 0;4.cpp
    }
    else if(a*b-c == d)
    {
        cout<<"YES";
        return 0;
    }
    cout<<"NO";
    return 0;
}