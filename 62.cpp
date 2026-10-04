#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int t;
    cin>>t;

    vector<long long>res;

    while(t--)
    {
        int n, k, q;
        cin>>n>>k>>q;

        long long ans = 0;
        long long len = 0;

        for(int i=0;i<n;i++)
        {
            int x;
            cin>>x;

            if(x <= q)
            {
                len++;

                if(len>=k)
                {
                    ans += len-k+1;
                }
            }
            else
            {
                len = 0;
            }
        }

        res.push_back(ans);
    }

    for(auto i:res)
    {
        cout<<i<<endl;
    }

    return 0;
}