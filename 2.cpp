#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    vector<int> out;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int> inp;
        for(int i=0;i<n;i++)
        {
            int te;
            cin>>te;
            inp.push_back(te);
        }
        int fe = false;
        int ans = inp.size();
        for(int i=0;i<n-1;i++)
        {
            if(inp[i]<=inp[i+1])
            {
                continue;
            }
            else
            {
                fe = true;
                break;
            }
        }
        if(fe)
        {
            ans = 1;
        }
        out.push_back(ans);
    }
    for(int n : out)
    {
        cout<<n<<endl;
    }
}