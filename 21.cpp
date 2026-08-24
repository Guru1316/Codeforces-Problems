#include<iostream>
#include<vector>

using namespace  std;

int main()
{
    int t;
    cin>>t;

    vector<vector<int>>res;

    while(t--)
    {
        int N, H, M;
        cin>>N>>H>>M;

        int SM = (H*60)+M;

        int h = 0,m = 0;

        vector<int>tr;

        int dif;

        int miHM = INT_MAX;

        for(int i=0;i<N;i++)
        {
            cin>>h>>m;
            int TM = (h*60) + m;

            dif  = TM - SM;

            if(dif<0)
            {
                dif+=1440;
            }

            if(dif<miHM)
            {
                miHM = dif;
            }
        }

        tr.push_back(miHM/60);
        tr.push_back(miHM%60);

        res.push_back(tr);
    }

    for(auto i:res)
    {
        for(auto j:i)
        {
            cout<<j<<" ";
        }
        cout<<endl;
    }

    return 0;
}