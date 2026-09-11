#include<iostream>
#include<vector>

using namespace std;

int main()
{
    int  t;
    cin>>t;

    vector<string>res;

    while(t--)
    {
        int n;
        cin>>n;

        string s;
        cin>>s;
        int l = s.length();

        vector<vector<int>>cat(3,vector<int>(l/3));

        int m = 0;

        for(int i=0;i<s.length();i++)
        {
            if(s[i]=='M')
            {
                m++;
            }
        }

        int len = l/3;

        if(m!=len || s[0]=='M')
        {
            res.push_back("NO");
            continue;
        }

        int f=0, se=0, t=0;

        for(int i=0;i<l;i++)
        {
            if(s[i]=='T')
            {
                if(f<(l/3))
                {
                    cat[0][f++]=i;
                }
                else
                {
                    cat[2][t++]=i;
                }
            }
            else if(s[i]=='M')
            {
                cat[1][se++]=i;
            }
        }

        int fl = 0;

        for(int i=0;i<(l/3);i++)
        {
            if(cat[0][i]<cat[1][i] && cat[0][i]<cat[2][i] && cat[1][i]<cat[2][i])
            {
                continue;
            }
            else
            {
                fl = 1;
                res.push_back("NO");
                break;
            }
        }

        if(fl==0)
        {
            res.push_back("YES");
        }

    }

    for(auto i:res)
    {
        cout<<i<<endl;
    }

    return 0;
}