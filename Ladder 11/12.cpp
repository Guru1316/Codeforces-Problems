#include<iostream>

using namespace std;

int main()
{
    string n, m;
    cin>>n>>m;

    string a ="";

    for(int i=0;i<n.size();i++)
    {
        if(n[i]!=m[i])
        {
            a+='1';
        }
        else
        {
            a+='0';
        }
    }

    cout<<a;

    return 0;
}