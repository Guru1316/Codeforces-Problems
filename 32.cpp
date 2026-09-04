#include<iostream>
#include<vector>

using namespace std;

int main()
{
    long long t;
    cin>>t;

    vector<long long>res;

    while(t--)
    {
        long long n;
        cin>>n;
        vector<long long>inp;

        long long mi = INT_MAX;

        for(long long i=0;i<n;i++)
        {
            long long in;
            cin>>in;
            if(in<mi)
            {
                mi = in;
            }
            inp.push_back(in);
        }

        int sum = 0;

        for(int i=0;i<n;i++)
        {
            sum+= inp[i] - mi;
        }

        res.push_back(sum);
    }

    for(int i:res)
    {
        cout<<i<<endl;
    }

    return 0;
}