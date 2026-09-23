#include<iostream>
#include<vector>
#include<climits>

using namespace std;

int main()
{
    int t;
    cin>>t;

    vector<int>res;

    while(t--)
    {
        int n;
        char a;
        string s;
        cin>>n>>a>>s;

        if(a=='g')
        {
            res.push_back(0);
            continue;
        }

        int ma = INT_MIN;

        int fo;

        for(int i=0;i<n;i++)
        {
            if(s[i]=='g')
            {
                fo = i+n;
                break;
            }
        }

        for(int i=n-1;i>=0;i--)
        { 
            if(s[i]=='g')
            {
                fo = i;
            }
            else if(t[i]==a)
            {
                ma = max(ma, fo-i);
            }
        }

        res.push_back(ma);
    }

    for(auto i:res)
    {
        cout<<i<<endl;
    }
}