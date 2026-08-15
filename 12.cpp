#include<iostream>
#include<vector>
#include<cmath>
using namespace std;

int main()
{
    int n;
    cin>>n;

    vector<int> inp;

    for(int i=0;i<n;i++)
    {
        int x;
        cin>>x;
        inp.push_back(x);
    }

    for(int i=0;i<inp.size()-1;i++)
    {
        if(abs(inp[i]-inp[i+1])==1)
        {
            continue;
        }
        else
        {
            int diff = inp[i]-inp[i+1];
            int ind = i+1;
            if(diff<0)
            {
                for(int j=inp[i]+1;j<inp[i+1];j++)
                {
                    inp.insert(inp.begin()+ind, j);
                    ind++;
                }
            }
            else
            {
                for(int j=inp[i]-1;j>inp[i+1];j--)
                {
                    inp.insert(inp.begin()+ind, j);
                    ind++;
                }
            }
        }
    }

    for(int i=0;i<inp.size();i++)
    {
        cout<<inp[i]<<" ";
    }
}