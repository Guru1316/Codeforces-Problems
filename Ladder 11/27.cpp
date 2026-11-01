#include<iostream>

using namespace std;

int main()
{
    string a, b;
    cin>>a>>b;
    
    char sum1 = 0, sum2 = 0;

    for(int i=0;i<a.length();i++)
    {

        if(a[i]>='A' && a[i]<='Z')
        {
            a[i] = a[i] + 32;
        }
        if(b[i]>='A' && b[i]<='Z')
        {
            b[i] = b[i] + 32;
        }

        sum1 = a[i];
        sum2 = b[i];

        if(sum1<sum2)
        {
            cout<<-1;
            return 0;
        }
        else if(sum1>sum2)
        {
            cout<<1;
            return 0;
        }

    }
    
    cout<<0;

    return 0;
}