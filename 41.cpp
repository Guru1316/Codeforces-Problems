#include<iostream>
#include<vector>

using namespace std;

int main()
{
    int n;
    cin>>n;

    int t = n;

    int f = 0;

    vector<int>arr = {4, 7, 44, 47, 74, 77, 444, 447, 474, 477, 744, 774, 747, 777};

    while(t>0)
    {
        int r = t%10;
        if(r==4 || r==7)
        {
            t/=10;
            continue;
        }
        else
        {
            f = 1;
            break;
        }
    }

    if(f==0)
    {
        cout<<"YES";
        return 0;
    }

    int fl = 0;

    for(int i=0;i<14;i++)
    {
        if(n%arr[i]==0 || n%arr[i]==0)
        {
            fl = 1;
            cout<<"YES";
            break;
        }
    }

    if(fl==0)
    {
        cout<<"NO";
    }

    return 0;

}