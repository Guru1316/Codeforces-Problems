#include<iostream>
#include<vector>

using namespace std;

int main()
{
    int n;
    cin>>n;

    vector<int>arr(n);

    int sum = 0;

    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
        sum += arr[i];
    }

    int c = n+1;

    int ch = 0;

    sum += 1;
    if((sum-1)%c!=0)
    {
        ch++;
    }
    sum += 1;
    if((sum-1)%c!=0)
    {
        ch++;
    }
    sum += 1;
    if((sum-1)%c!=0)
    {
        ch++;
    }
    sum += 1;
    if((sum-1)%c!=0)
    {
        ch++;
    }
    sum += 1;
    if((sum-1)%c!=0)
    {
        ch++;
    }

    cout<<ch;

    return 0;
}