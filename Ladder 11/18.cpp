#include<iostream>

using namespace std;

int main()
{
    int n;
    cin>>n;

    int arr[n];

    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    int mini = arr[0];
    int maxi = arr[0];

    int c = 0;

    for(int i=1;i<n;i++)
    {
        if(mini > arr[i])
        {
            mini = arr[i];
            c++;
        }
        if(maxi < arr[i])
        {
            maxi = arr[i];
            c++;
        }
    }

    cout<<c;

    return 0;
}