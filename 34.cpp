#include<iostream>
#include<vector>
#include<climits>

using namespace std;

int main()
{
    int t;
    cin>>t;

    vector<int>res;

    while(t--)
    {
        int n, m;
        cin>>n>>m;

        int arr[n][m];

        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                cin>>arr[i][j];
            }
        }

        int ms = INT_MIN;

        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                int s = 0;
                s+=arr[i][j];
                for(int k=i+1,l=j+1;k<n && l<m;k++,l++)
                {
                    s+= arr[k][l];
                }
                for(int k=i-1,l=j-1;k>=0 && l>=0;k--,l--)
                {
                    s+= arr[k][l];
                }
                for(int k=i-1,l=j+1;k>=0 && l<m;k--,l++)
                {
                    s+= arr[k][l];
                }
                for(int k=i+1,l=j-1;k<n && l>=0;k++,l--)
                {
                    s+= arr[k][l];
                }
                if(ms < s)
                {
                    ms = s;
                }
            }
        }

        res.push_back(ms);

    }

    for(auto i:res)
    {
        cout<<i<<endl;
    }
}