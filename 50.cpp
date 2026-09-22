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
        long long n, q;
        cin>>n>>q;

        vector<long long>arr(n);

        for(long long i=0;i<n;i++)
        {
            cin>>arr[i];
        }

        vector<long long>pre(n);

        pre[0] = arr[0];

        for(long long i=1;i<n;i++)
        {
            pre[i] = pre[i-1] + arr[i];
        }

        for(long long i=0;i<q;i++)
        {
            long long l, r, v;
            cin>>l>>r>>v;

            long long ran = r-l+1;
            long long tv = v*ran;

            long long sum = 0;

            long long tl = 0, tr = 0;
            if(l-1>0)
            {
                tl = pre[l-2];
            }

            if(r-1<n-1)
            {
                tr = pre[n-1] - pre[r-1];
            }

            sum = tr + tl + tv;

            if(sum%2!=0)
            {
                res.push_back("YES");
            }
            else
            {
                res.push_back("NO");
            }
        }
    }

    for(auto s:res)
    {
        cout<<s<<endl;
    }
}