#include<iostream>

using namespace std;

int main()
{
    int n;

    cin>>n;

    int arr[n][2];

    int lo = 0, lc = 0, ro = 0, rc = 0;

    for(int i=0;i<n;i++)
    {
        cin>>arr[i][0]>>arr[i][1];

        if(arr[i][0]==1)
        {
            lo++;
        }
        else 
        {
            lc++;
        }

        if(arr[i][1]==1)
        {
            ro++;
        }
        else
        {
            rc++;
        }
    }

    int sum = 0;

    if(lo==lc)
    {
        sum+=lo;
    }
    else
    {
        sum+= min(lo, lc);
    }

    if(ro==rc)
    {
        sum+=ro;
    }
    else
    {
        sum+= min(ro, rc);
    }

    cout<<sum;

    return 0;
}