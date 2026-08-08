#include<iostream>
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
        int oc = 0, ec = 0;
        vector<int>arr(n);
        for(int i=0;i<n;i++)
        {
            cin>>arr[i];
            if(arr[i]%2==0 && i%2!=0)
            {
                ec++;
            }
            else if(arr[i]%2!=0 && i%2==0)
            {
                oc++;
            }
        }
        if(ec==oc)
        {
            res.push_back(ec);
        }
        else
        {
            res.push_back(-1);
        }
    }

    for(int i=0;i<res.size();i++)
    {
        cout<<res[i]<<endl;
    }
}