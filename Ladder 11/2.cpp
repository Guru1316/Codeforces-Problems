#include<iostream>
#include<cmath>
#include<vector>

using namespace std;

int main()
{
    int arr[5][5];

    int x = 0, y = 0;

    for(int i=0;i<5;i++)
    {
        for(int j=0;j<5;j++)
        {
            cin>>arr[i][j];
            if(arr[i][j]==1)
            {
                x = i;
                y = j;
            }
        }
    }

    int c = abs(2-x) + abs(2-y);

    cout<<c;

    return 0;

}