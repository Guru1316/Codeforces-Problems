#include<iostream>

using namespace std;

int main()
{
    int n;
    cin>>n;

    int arr[n];

    int maxi = INT_MIN;
    int mai = 0;

    int mini = INT_MAX;
    int mii = 0;

    for(int i=0;i<n;i++)
    {
        cin>>arr[i];

        if(maxi<arr[i])
        {
            maxi = arr[i];
            mai = i;
        }
        if(mini>=arr[i])
        {
            mini = arr[i];
            mii = i;
        }
    }

    int sum = 0;
    sum += (mai)+(n-1-mii);
    if(mai>mii)
    {
        sum--;
    }

    cout<<sum;

    return 0;
}