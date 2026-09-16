#include<iostream>
#include<vector>
#include<cmath>

using namespace  std;

int main()
{
    long long t;
    cin>>t;

    vector<string>res;

    while(t--)
    {
        long long n;
        cin>>n;

        if(n<3)
        {
            res.push_back("NO");
            continue;
        }

        if(n%2!=0)
        {
            res.push_back("YES");
            continue;
        }

        while(n%2==0)
        {
            n/=2;
        }

        if(n==1)
        {
            res.push_back("NO");
        }
        else
        {
            res.push_back("YES");
        }
    }

    for(auto x:res)
    {
        cout<<x<<endl;
    }
}