#include<iostream>
#include<vector>
#include<string>
#include<climits>

using namespace std;

int main()
{
    int t;
    cin>>t;

    vector<int>res;

    while(t--)
    {
        int n, m;
        cin>>n>>m;

        vector<string>inp;

        for(int i=0;i<n;i++)
        {
            string s;
            cin>>s;
            inp.push_back(s);
        }

        int sum = INT_MAX;

        for(int i=0;i<n-1;i++)
        {
            string s1 = inp[i];
            for(int j=i+1;j<n;j++)
            {
                string s2 = inp[j];
                int s = 0;
                for(int k=0;k<m;k++)
                {
                    s = s + abs(s1[k] - s2[k]);
                }
                if(sum>s)
                {
                    sum = s;
                }
            }
        }

        res.push_back(sum);
    }

    for(int i:res)
    {
        cout<<i<<endl;
    }

    return 0;
}