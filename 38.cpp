#include<iostream>
#include<cmath>
#include<vector>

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

        int c = 0;

        for(int i=1;i<=sqrt(n);i++)
        {
            if(n%i==0)
            {
                c++;
                if(n/i!=i)
                {
                    c++;
                }
            }
        }

        res.push_back(c);
    }

    for(int i:res)
    {
        cout<<i<<endl;
    }

    return 0;
}