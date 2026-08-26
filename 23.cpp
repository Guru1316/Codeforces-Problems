#include<iostream>
#include<vector>
#include<set>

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

        vector<int> count(102,0);

        for(int i=0;i<n;i++)
        {
            int x;
            cin>>x;
            count[x]++;
        }

        int mex_A = 0;

        while(count[mex_A] >= 1)
        {
            mex_A++;
        }

        int mex_B = 0;

        while(count[mex_B] >= 2)
        {
            mex_B++;
        }

        res.push_back(mex_A + mex_B);
    }

    for(auto i:res)
    {
        cout<<i<<endl;
    }
}