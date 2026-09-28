#include<iostream>
#include<vector>
#include<set>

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

        vector<long long>arr(n);

        set<long long>s;

        for(long long i=0;i<n;i++)
        {
            cin>>arr[i];

            if(arr[i]%2==0)
            {
                s.insert(arr[i]);
            }
        }

        long long c = 0;

        while(!s.empty())
        {

            if(*s.rbegin()<=1)
            {
                s.erase(*s.rbegin());
                continue;
            }

            c++;

            long long t = *s.rbegin()/2;

            s.erase(*s.rbegin());

            if(t%2==0)
            {
                s.insert(t);
            }
        }

        res.push_back(c);
    }

    for(auto x:res)
    {
        cout<<x<<endl;
    }
    
}