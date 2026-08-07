#include<iostream>
using namespace std;

int main()
{
    string n;
    cin>>n;

    int l = n.length();

    int uc = 0;
    int lc = 0;

    for(int i=0;i<l;i++)
    {
        if(n[i]>=65 && n[i]<=90)
        {
            uc++;
        }
        else
        {
            lc++;
        }
    }

    if(uc>lc)
    {
        for(int i=0;i<l;i++)
        {
            if(n[i]>=97 && n[i]<=122)
            {
                n[i] = n[i] - 32;
            }
        }
    }
    else
    {
        for(int i=0;i<l;i++)
        {
            if(n[i]>=65 && n[i]<=90)
            {
                n[i] = n[i] + 32;
            }
        }
    }

    cout<<n;
}