#include<iostream>
#include<vector>

using namespace std;

int main()
{
    vector<int>val(4);
    cin>>val[0]>>val[1]>>val[2]>>val[3];

    int d;
    cin>>d;

    vector<bool>arr(d+1, true);

    for(int i=0;i<4;i++)
    {
        for(int j=1;j<=d;j++)
        {
            if(j%val[i]==0)
            {
                if(arr[j]==true)
                {
                    arr[j] = false;
                }
            }
        }
    }

    int c = 0;

    for(int i=1;i<=d;i++)
    {
        if(arr[i]==false)
        {
            c++;
        }
    }

    cout<<c;

    return 0;
}