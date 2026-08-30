#include<iostream>
#include<vector>

using namespace std;

int main()
{
    int N, M;
    cin>>N>>M;

    vector<int>nl;
    vector<int>fl;

    for(int i=0;i<N;i++)
    {
        int in;
        cin>>in;
        nl.push_back(in);
    }

    for(int i=0;i<M;i++)
    {
        int in;
        cin>>in;
        fl.push_back(in);
    }

    for(int i=0;i<M;i++)
    {
        int f = 0;
        for(int j=0;j<nl.size();j++)
        {
            if(fl[i]==nl[j])
            {
                f = 1;
                nl.erase(nl.begin() + j);
                break;
            }
        }
        if(f==0)
        {
            cout<<"No";
            return 0;
        }
    }

    cout<<"Yes";
    return 0;
}