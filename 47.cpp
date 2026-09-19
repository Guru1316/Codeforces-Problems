#include<iostream>
#include<climits>
#include<vector>
#include<algorithm>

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

        vector<int>arr(n);

        vector<int>oarr, earr;

        int oc = 0, ec = 0;

        for(int i=0;i<n;i++)
        {
            cin>>arr[i];

            if(arr[i]%2!=0)
            {
                oc++;
                oarr.push_back(arr[i]);
            }
            else
            {
                ec++;
                earr.push_back(arr[i]);
            }
        }

        if(oc%2==0)
        {
            res.push_back(0);
            continue;
        }

        int minoop = INT_MAX;

        for(int i=0;i<oarr.size();i++)
        {
            int x = oarr[i];

            int c = 0;

            while(x%2!=0)
            {
                c++;
                x /= 2;
            }

            minoop = min(c, minoop);
        }

        int mineop = INT_MAX;

        for(int i=0;i<earr.size();i++)
        {
            int x = earr[i];

            int c = 0;

            while(x%2==0)
            {
                c++;
                x /= 2;
            }

            mineop = min(c, mineop);
        }

        res.push_back(min(mineop, minoop));
        
    }

    for(auto s:res)
    {
        cout<<s<<endl;
    }
}