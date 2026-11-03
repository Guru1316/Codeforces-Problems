#include<iostream>

using namespace std;

int main()
{
    int n;
    cin>>n;

    int a = 0;

    while(n--)
    {
        string s;
        cin>>s;

        if(s[1]=='+')
        {
            a++;
        }
        else
        {
            a--;
        }
    }

    cout<<a;
}