#include<iostream>

using namespace std;

int main()
{
    int n;
    cin>>n;

    int arr[n][3];

    int sum = 0;

    for(int i=0;i<n;i++)
    {
        int c = 0;
        for(int j=0;j<3;j++)
        {
            cin>>arr[i][j];
            if(arr[i][j]==1)
            {
                c++;
            }
        }
        if(c>=2)
        {
            sum++;
        }
    }

    cout<<sum;

    return 0;

}