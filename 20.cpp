#include<iostream>
#include<vector>

using namespace std;

int main()
{
    int t;
    cin>>t;

    vector<string>res;

    while(t--)
    {
        int n;
        cin>>n;
        string s;
        cin>>s;

        if(n<=2)
        {
            res.push_back("NO");
            continue;
        }

        int f = 0;

        for(int i=1;i<n-1;i++)
        {
            if(s[i]=='W')
            {
                if(s[i-1]!='W' && s[i+1]!='W')
                {
                    f = 1;
                    res.push_back("NO");
                    break;
                }
            }
        }

        if(f==0)
        res.push_back("YES");
    }

    for(auto i:res)
    {
        cout<<i<<endl;
    }

    return 0;
}