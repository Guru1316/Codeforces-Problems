#include<iostream>
#include<vector>
#include<map>
#include<set>
using namespace std;

int main()
{
    int t;
    cin>>t;

    vector<int>res;

    while(t--)
    {
        int n;
        cin>>n;

        map<int, int>mp;
        set<int>s;

        for(int i=0;i<n;i++)
        {
            int in;
            cin>>in;
            mp[in]++;
            s.insert(in);
        }

        int f = 0;

        for(int i:s)
        {
            if(mp[i]>=3)
            {
                f = 1;
                res.push_back(i);
                break;
            }
        }

        if(f==0)
        {
            res.push_back(-1);
        }
    }

    for(int i=0;i<res.size();i++)
    {
        cout<<res[i]<<endl;
    }
}