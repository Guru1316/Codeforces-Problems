#include<iostream>
#include<algorithm>
#include<vector>

using namespace std;

int main()
{
    int t;
    cin>>t;

    int te = t;

    vector<long long>rest;

    vector<vector<int>>res;

    while(t--)
    {
        int n;
        cin>>n;

        vector<pair<int, int>>arr;

        for(int i=0;i<n;i++)
        {
            int in;
            cin>>in;
            arr.push_back({in, i});
        }

        sort(arr.rbegin(), arr.rend());

        vector<int>ans(n);

        int curr = 1;
        long long time = 0;

        for(int i=0;i<n;i++)
        {
            ans[arr[i].second] = curr;
            time += 2LL * arr[i].first * 1LL * abs(curr);
            if(curr>0)
            {
                curr*=-1;
            }
            else
            {
                curr*=-1;
                curr++;
            }
        }

        rest.push_back(time);
        res.push_back(ans);

    }

    for(int i=0;i<te;i++)
    {
        cout<<rest[i]<<endl;
        cout<<0<<" ";
        for(auto num : res[i])
        {
            cout<<num<<" ";
        }
        cout<<endl;
    }
}