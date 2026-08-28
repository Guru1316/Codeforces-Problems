#include<iostream>
#include<vector>
#include<cmath>

using namespace std;

int main()
{
    long long t;
    cin>>t;

    vector<long long>res;

    while(t--)
    {
        long long n;
        cin>>n;

        vector<long long>inp;

        for(long long i=0;i<n;i++)
        {
            long long in;
            cin>>in;
            inp.push_back(in);
        }

        long long ap = 0;
        long long ans = 0;
        
        for(long long i=0;i<n;i++)
        {
            if(inp[i]>0)
            {
                ap+=inp[i];
            }
            else
            {
                long long ne = -inp[i];
                long long u = min(ap, ne);
                ap -= u;
                ans += (ne-u);
            }
        }

        res.push_back(ans);

    }

    for(auto i:res)
    {
        cout<<i<<endl;
    }
}