#include<iostream>
#include<vector>
#include<map>

using namespace std;

int main()
{
    int t;
    cin>>t;

    vector<string>res;

    while(t--)
    {
        int n, k;
        cin>>n>>k;

        vector<int>arr(n);

        map<int, bool>mp;

        for(int i=0;i<n;i++)
        {
            cin>>arr[i];
            mp[arr[i]] = true;
        }

        int f = 0;

        for(int i=0;i<n;i++)
        {
            if(mp.find(arr[i]-k) != mp.end())
            {
                f  = 1;
                res.push_back("YES");
                break;
            }
        }

        if(f==0)
        {
            res.push_back("NO");
        }

        f = 0;

    }

    for(auto i:res)
    {
        cout<<i<<endl;
    }
}