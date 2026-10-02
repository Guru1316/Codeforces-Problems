#include<iostream>
#include<vector>
#include<cmath>

using namespace std;

int main()
{
    int t;
    cin>>t;

    vector<int>res;

    while(t--)
    {
        int n, k;
        cin>>n>>k;

        vector<int> a(n), b(n);

        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }

        for(int i=0;i<n;i++)
        {
            cin>>b[i];
        }

        int maxx = 0;
        int sum = 0;
        int ans = 0;

        for(int i=0;i<min(n, k);i++)
        {
            sum += a[i];
            maxx = max(maxx, b[i]);
            ans = max(ans, sum+ (k-i-1)*maxx);
        }

        res.push_back(ans);

    }

    for(auto i:res)
    {
        cout<<i<<endl;
    }

    return 0;
}