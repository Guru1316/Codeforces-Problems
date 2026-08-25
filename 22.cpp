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
        long long n;
        cin>>n;

        vector<long long>inp;

        for(long long i=0;i<n;i++)
        {
            long long  in;
            cin>>in;
            inp.push_back(in);
        }

        long long  c = 0;

        bool s = false;

        for(long long i=0;i<n-1;i++)
        {
            if(inp[i]!=0)
            {
                s = true;
            }
            
            if(s)
            {
                if(inp[i]==0)
                {
                    c++;
                }
                else
                {
                    c+=inp[i];
                }
            }
        }

        res.push_back(c);
    }

    for(auto i:res)
    {
        cout<<i<<endl;
    }
}