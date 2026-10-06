#include<iostream>
#include<vector>

using namespace std;

int main()
{
    int n;
    cin>>n;

    vector<vector<int>>arr(n, vector<int>(3));

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<3;j++)
        {
            cin>>arr[i][j];
        }
    }

    int f = 0;
    int sum = 0;

    for(int i=0;i<3;i++)
    {
        for(int j=0;j<n;j++)
        {
            sum+=arr[j][i];
        }
        if(sum!=0)
        {
            f = 1;
            break;
        }
        sum = 0;
    }

    if(f==0)
    {
        cout<<"YES";
    }
    else
    {
        cout<<"NO";
    }

    return 0;
}