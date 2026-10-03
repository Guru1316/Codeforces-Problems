#include<iostream>
#include<climits>
#include<vector>

using namespace std;

int main()
{
    long long t;
    cin>>t;

    vector<long long>res;

    while(t--)
    {
        long long n;
        cin>>n;

        vector<vector<long long>>arr(3, vector<long long>(n, 0));

        long long maxx = 0, maxxi, maxxj;

        for(long long i=0;i<3;i++)
        {
            for(long long j=0;j<n;j++)
            {
                cin>>arr[i][j];
                
                if(maxx < arr[i][j])
                {
                    maxx = arr[i][j];
                    maxxi = i;
                    maxxj = j;
                }
            }
        }

        long long sum = maxx;

        long long maxa = 0, maxai, maxaj;

        vector<long long>ind(n);

        for(long long i=0;i<3;i++)
        {
            if(i==maxxi)
            {
                continue;
            }

            for(long long j=0;j<n;j++)
            {
                if(j==maxxj)
                {
                    continue;
                }
                if(maxa < arr[i][j])
                {
                    maxa = arr[i][j];
                    maxai = i;
                    maxaj = j;
                }
            }
        }

        sum += maxa;

        long long ci, maxb = 0;;

        if(maxxi==0)
        {
            if(maxai==1)
            {
                ci = 2;
            }
            else
            {
                ci = 1;
            }
        }
        else if(maxxi==1)
        {
            if(maxai==0)
            {
                ci = 2;
            }
            else
            {
                ci = 0;
            }
        }
        else
        {
            if(maxai==1)
            {
                ci = 0;
            }
            else
            {
                ci = 1;
            }
        }

        for(long long j=0;j<n;j++)
        {
            if(j==maxxj || j==maxaj)
            {
                continue;
            }

            if(maxb < arr[ci][j])
            {
                maxb = arr[ci][j];
            }
        }

        sum += maxb;

        res.push_back(sum);


    }

    for(auto i:res)
    {
        cout<<i<<endl;
    }
}