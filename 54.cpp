#include<iostream>
#include<vector>
#include<cmath>
#include<map>

using namespace std;

int main()
{
    int n, k;
    cin>>n>>k;

    vector<bool>arr(n+1, true);

    vector<int>pri;

    arr[0] = false;
    arr[1] = false;

    for(int i=2;i<=n;i++)
    {
        if(arr[i]==false)
        {
            continue;
        }
        if(arr[i]==true)
        {
            pri.push_back(i);
        }
        for(int j=i*i;j<=n;j=j+i)
        {
            arr[j] = false;
        }
    }

    int c = 0;

    for(int i=0;i<pri.size()-1;i++)
    {
        int x = pri[i] + pri[i+1] + 1;
        if(x>n)
        {
            break;
        }
        if(arr[x]==true)
        {
            c++;
        }
    }

    if(c>=k)
    {
        cout<<"YES";
    }
    else
    {
        cout<<"NO";
    }
}