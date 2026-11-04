#include<iostream>
#include<vector>
#include<unordered_map>

using namespace std;

int main()
{
    long long n;
    cin>>n;

    vector<long long>arr(n);
    unordered_map<long long, long long>ump;

    for(long long i=0;i<n;i++)
    {
        cin>>arr[i];
        ump[arr[i]] = i+1;
    }

    long long m;
    cin>>m;

    long long vc = 0, pc = 0;

    for(long long i=0;i<m;i++)
    {
        long long x;
        cin>>x;
        vc += ump[x];
        pc += (n - ump[x] + 1);
    }

    cout<<vc<<" "<<pc;

}