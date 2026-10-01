#include<iostream>
#include<map>
#include<vector>

using namespace std;

int main()
{
    int t;
    cin>>t;

    vector<long long>res;

    while(t--)
    {
        int n;
        cin>>n;
        string s;
        cin>>s;

        map<char, bool>seen;

        long long ans = 0;
        

        for(int i=0;i<n;i++)
        {
            if(!seen[s[i]])
            {
                ans += (n - i);
                seen[s[i]] = true;
            }
        }

        res.push_back(ans);
    }

    for(auto i:res)
    {
        cout<<i<<endl;
    }

}