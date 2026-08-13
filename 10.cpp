#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int n;
    cin>>n;

    int arr[n][n];

    string s;

    for(int i=0;i<n;i++)
    {
        cin>>s;
        for(int j=0;j<n;j++)
        {
            arr[i][j] =s[j] - '0';
        }
    }

    int prev = arr[0][0];

    for(int j=1;j<n;j++)
    {
        int t = prev;
        prev = arr[0][j];
        arr[0][j] = t;
    }

    for(int i=1;i<n;i++)
    {
        int t = prev;
        prev = arr[i][n-1];
        arr[i][n-1] = t;
    }

    for(int j=n-2;j>=0;j--)
    {
        int t = prev;
        prev = arr[n-1][j];
        arr[n-1][j] = t;
    }

    for(int i=n-2;i>=0;i--)
    {
        int t = prev;
        prev = arr[i][0];
        arr[i][0] = t;
    }

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            cout<<arr[i][j];
        }
        cout<<endl;
    }

    return 0;
}