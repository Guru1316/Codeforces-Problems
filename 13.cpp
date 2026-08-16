#include<iostream>
using namespace std;

int main()
{
    int m, n;
    cin>>m>>n;

    int A[m][n], B[m][n];

    for(int i=0;i<m;i++)
    {
        string s;
        cin>>s;
        for(int j=0;j<n;j++)
        {
            if(s[j]=='.')
            A[i][j] = 0;
            else
            A[i][j] = 1;
        }
    }

    for(int i=0;i<m;i++)
    {
        string s;
        cin>>s;
        for(int j=0;j<n;j++)
        {
            if(s[j]=='.')
            B[i][j] = 0;
            else
            B[i][j] = 1;
        }
    }

    for(int s=0;s<m;s++)
    {
        for(int t=0;t<n;t++)
        {
            bool d  = true;

            for(int i=0;i<m;i++)
            {
                for(int j=0;j<n;j++)
                {
                    if(A[i][j]!=B[(i+s)%m][(j+t)%n])
                    {
                        d = false;
                        break;
                    }
                }
                if(!d) break;
            }

            if(d)
            {
                cout<<"Yes";
                return 0;
            }
        }
    }
    cout<<"No";
    return 0;
}