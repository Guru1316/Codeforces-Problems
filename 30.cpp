#include<iostream>
#include<vector>

using namespace std;

int main()
{
    int n;
    cin>>n;
    vector<int>arr;
    int ma = INT_MIN;
    for(int i=0;i<n;i++)
    {
        int in;
        cin>>in;
        arr.push_back(in);
        if(ma<in)
        {
            ma = in;
        }
    }

    int sum = 0;

    for(int i=0;i<n;i++)
    {
        if(arr[i]<ma)
        {
            sum += ma - arr[i];
        }
    }

    cout<<sum;
    return 0;
}