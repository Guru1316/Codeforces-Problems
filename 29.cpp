#include<iostream>
using namespace std;

bool cnt[30000001];

int main()
{
    long long N, M;
    cin>>N>>M;

    long long arr[N];

    for(long long i=0;i<N;i++)
    {
        cin>>arr[i];
    }

    long long c = 0;

    for(long long i=0;i<30000001;i++)
    {
        cnt[i] = false;
    }

    for(long long i=0;i<N;i++)
    {
        cnt[arr[i]] = true;
    }

    for(long long i=0;i<N;i++)
    {
        for(long long j=i+1;j<N;j++)
        {
            cnt[arr[i]+arr[j]]=true;
        }
    }

    for(long long i=0;i<N;i++)
    {
        for(long long j=i+1;j<N;j++)
        {
            for(long long k=j+1;k<N;k++)
            {
                cnt[arr[i]+arr[j]+arr[k]]=true;
            }
        }
    }

    for(long long i=1;i<=M;i++)
    {
        if(cnt[i]==true)
        {
            c++;
        }
    }

    cout<<c;
    return 0;
}