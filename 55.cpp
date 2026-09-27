#include<iostream>
#include<vector>

using namespace std;

int main()
{
    int t;
    cin>>t;

    vector<vector<int>>res;

    while(t--)
    {
        int n;
        cin>>n;

        vector<int>r;

        if(n%2==0)
        {
            r.push_back(2);
            r.push_back((n-1)-2);
            r.push_back(1);
        }

        else
        {
            int h = (n-1)/2;
            if(h%2==0)
            {
                r.push_back(h-1);
                r.push_back(h+1);
                r.push_back(1);
            }
            else
            {
                r.push_back(h-2);
                r.push_back(h+2);
                r.push_back(1);
            }
        }

        res.push_back(r);

    }

    for(auto x:res)
    {
        for(auto y:x)
        {
            cout<<y<<" ";
        }
        cout<<endl;
    }
}