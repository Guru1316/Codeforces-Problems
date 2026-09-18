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
        int l, r, k;
        cin>>l>>r>>k;

        int on = 0;

        if(l==r)
        {
            if(l==1)
            {
                res.push_back("NO");
            }
            else
            {
                res.push_back("YES");
            }
            continue;
        }

        int len = r - l + 1;

        if(len%2==0)
        {
            on =  len/2;
        }
        else
        {
            if(l%2==0)
            {
                on = len/2;
            }
            else
            {
                on =  (len/2)+1;
            }
        }

        if(on>k)
        {
            res.push_back("NO");
        }
        else
        {
            res.push_back("YES");
        }
    }

    for(auto s:res)
    {
        cout<<s<<endl;
    }
}