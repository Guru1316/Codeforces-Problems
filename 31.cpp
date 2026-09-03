#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int t;
    cin>>t;
    vector<string>res;

    while(t--)
    {
        string s;
        cin>>s;
        int sum1 = s[0] - '0' + s[1] - '0' + s[2] - '0';
        int sum2 = s[3] - '0' + s[4] - '0' + s[5] - '0';
        if(sum1==sum2)
        {
            res.push_back("YES");
        }
        else
        {
            res.push_back("NO");
        }
    }

    for(auto i:res)
    {
        cout<<i<<endl;
    }

    return 0;
}