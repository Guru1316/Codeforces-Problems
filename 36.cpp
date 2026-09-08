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
        int n, k;
        cin>>n>>k;

        vector<int>arr(n), freq(31, 0);
        for(int i=0;i<n;i++)
        {
            cin>>arr[i];
            for(int j=30;j>=0;j--)
            {
                if(arr[i] & (1<<j))
                freq[j]++;
            }
        }

        long long ans = 0;

        for(int i=30;i>=0;i--)
        {
            int req = n - freq[i];
            if(req <= k)
            {
                k-=req;
                ans+=(1<<i);
            }
        }

        res.push_back(ans);

    }

    for(auto i:res)
    {
        cout<<i<<endl;
    }
}