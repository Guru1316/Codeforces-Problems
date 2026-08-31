#include<iostream>
using namespace std;

int main()
{
    int n;
    string s;
    cin>>n>>s;

    int x = 0, y = 0;

    int arr[4] = {1,-2,-1,2};

    int k = 0;

    for(int i=0;i<n;i++)
    {
        if(s[i]=='S')
        {
            if(arr[k]==1)
            {
                x++;
            }
            else if(arr[k]==-2)
            {
                y--;
            }
            else if(arr[k]==-1)
            {
                x--;
            }
            else if(arr[k]==2)
            {
                y++;
            }
        }
        else if(s[i]=='R')
        {
            k = (k+1)%4;
        }
    }

    cout<<x<<" "<<y;
    return 0;
}