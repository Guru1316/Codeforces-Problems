#include<iostream>

using namespace std;

int main()
{
    int n;
    cin>>n;

    int arr[n][2];

    int maxi = INT_MIN;
    int sum = 0;

    for(int i=0;i<n;i++)
    {
        cin>>arr[i][0]>>arr[i][1];

        if(i<n-1)
        {
            sum-=arr[i][0];
            sum+=arr[i][1];

            maxi = max(maxi, sum);
        }

    }

    cout<<maxi;

    return 0;
}