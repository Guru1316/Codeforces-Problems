#include<iostream>
#include<vector>
#include<algorithm>

using  namespace std;

int main()
{
    int t;
    cin>>t;

    vector<int>res;

    while(t--)
    {
        int n, m;
        cin>>n>>m;

        vector<int>arr(n);

        for(int i=0;i<n;i++)
        {
            cin>>arr[i];
        }

        sort(arr.rbegin(), arr.rend());

        vector<int>pre(n);

        pre[0] = arr[0];

        for(int i=1;i<n;i++)
        {
            pre[i] = pre[i-1] + arr[i];
        }

        for(int i=0;i<m;i++)
        {
            long long x;
            cin>>x;

            auto it = lower_bound(pre.begin(), pre.end(), x);

            if(it==pre.end())
            {
                res.push_back(-1);
            }
            else
            {
                res.push_back((it-pre.begin())+1);
            }
        }
    }

    for(int i:res)
    {
        cout<<i<<endl;
    }

    return 0;
}