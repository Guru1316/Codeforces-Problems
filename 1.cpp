#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    int res[t];
    for(int i=0;i<t;i++)
    {
        int n;
        cin>>n;
        int arr[n];
        int max = 0;
        for(int j=0;j<n;j++)
        {
            cin>>arr[j];
            if(max < arr[j])
            {
                max = arr[j];
            }
        }
        int c = 0;
        for(int j=0;j<n;j++)
        {
            if(max==arr[j])
            {
                c++;
            }
        }
        res[i] = c;
    }
    for(int i = 0;i<t;i++)
    {
        cout<<res[i]<<endl;
    }
}