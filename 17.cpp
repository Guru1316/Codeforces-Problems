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

        vector<string>str;

        for(long long i=0;i<n;i++)
        {
            string s;
            cin>>s;
            str.push_back(s);
        }

        long long c = 0;

        for(long long i=0;i<n-1;i++)
        {
            for(long long j=i+1;j<n;j++)
            {
                if((str[i][0]==str[j][0] && str[i][1]!=str[j][1]) || (str[i][0]!=str[j][0] && str[i][1]==str[j][1]))
                {
                    c++;
                }
            }
        }

        res.push_back(c);
    }

    for(long long i:res)
    {
        cout<<i<<endl;
    }
}