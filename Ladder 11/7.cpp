#include<iostream>

using namespace std;

int main()
{
    string s;

    cin>>s;

    int n = s.length();

    int uc = 0, sc = 0;

    for(int i=0;i<n;i++)
    {
        if(s[i]>='A' && s[i]<='Z')
        {
            uc++;
        }
        else
        {
            sc++;
        }
    }

    if(uc>sc)
    {
        for(int i=0;i<n;i++)
        {
            if(s[i]>='a' && s[i]<='z')
            {
                s[i] = s[i] - 32;
            }
        }
    }
    else
    {
        for(int i=0;i<n;i++)
        {
            if(s[i]>='A' && s[i]<='Z')
            {
                s[i] = s[i] + 32;
            }
        }
    }

    cout<<s;

    return 0;
}