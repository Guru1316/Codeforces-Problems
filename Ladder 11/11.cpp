#include<iostream>
#include<cmath>

using namespace std;

int main()
{
    int n, m;
    cin>>n>>m;

    int f = 0;

    for(int i=n+1;i<=m;i++)
    {
        for(int j=2;j<=sqrt(i);j++)
        {
            if(i%j==0)
            {
                f = 1;
                break;      
            }
        }
        if(f==0)
        {
            if(i==m)
            {
                cout<<"YES";
                return 0;
            }
            else
            {
                cout<<"NO";
                return 0;
            }
        }
        f = 0;
    }

    cout<<"NO";

    return 0;
}