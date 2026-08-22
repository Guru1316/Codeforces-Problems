#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int t;
    cin>>t;

    vector<vector<string>>res;

    while(t--)
    {
        int m, n;
        cin>>m>>n;

        vector<string>t;

        for(int i=0;i<m;i++)
        {
            string s;
            cin>>s;
            t.push_back(s);
        }

        for(int i=m-2;i>=0;i--)
        {
            for(int j=0;j<n;j++)
            {
                if(t[i][j]=='*')
                {
                    for(int k=i+1;k<m;k++)
                    {
                        if(t[k][j]=='.')
                        {
                            t[k-1][j] = '.';
                            t[k][j] = '*';
                        }
                        else if(t[k][j]=='o' || t[k][j]=='*')
                        {
                            break;
                        }
                    }
                }
            }
        }

        res.push_back(t);
    }

    for(auto i:res)
    {
        for(auto j:i)
        {
            cout<<j<<endl;
        }
        cout<<endl;
    }
}