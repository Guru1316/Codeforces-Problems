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

        if(n==1)
        {
            res.push_back(0);
            continue;
        }

        vector<int>inp;

        for(int i=0;i<n;i++)
        {
            int in;
            cin>>in;
            inp.push_back(in);
        }

        int l = 0, r = inp.size()-1, m = 0, c = 2;
        int aw = inp[l], bw = inp[r];
        l++;
        r--;
        if(aw==bw)
        {
            m = 2;
        }
        while(l<r)
        {
            int ta = aw + inp[l];
            if(ta == bw)
            {
                ta = aw + inp[l];
                m++;
            }
            int tb = bw + inp[r];
            if(tb==aw)
            {
                tb = bw +  inp[r];
                m++;
            }

        }
    }
}