#include<iostream>
#include<vector>
#include<cmath>

using namespace std;

int main()
{
    long long t;
    cin>>t;

    vector<string>res;

    while(t--)
    {
        long long a, b;
        cin>>a>>b;

        long long e = a+b;

        if(a-b != 1)
        {
            res.push_back("NO");
            continue;
        }

        int f = 0;

        long long s = sqrt(e);

        for(int i=2;i<=s;i++)
        {
            if(e%i==0)
            {
                f = 1;
                break;
            }
        }

        if(f==0)
        {
            res.push_back("YES");
        }
        else
        {
            res.push_back("NO");
        }
    }

    for(auto x:res)
    {
        cout<<x<<endl;
    }
}