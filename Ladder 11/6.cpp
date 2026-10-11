#include<iostream>
#include<vector>

using namespace std;

int main()
{
    int arr[3][3];

    vector<vector<char>>res(3, vector<char>(3,'1'));

    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            cin>>arr[i][j];
        }
    }

    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            if(arr[i][j]%2==0)
            {
                continue;
            }
            else
            {
                if(res[i][j]=='1')
                {
                    res[i][j]='0';
                }
                else
                {
                    res[i][j]='1';
                }
                if(i>0)
                {
                    if(res[i-1][j]=='1')
                    {
                        res[i-1][j] = '0';
                    }
                    else
                    {
                        res[i-1][j] = '1';
                    }
                }
                if(j>0)
                {
                    if(res[i][j-1]=='1')
                    {
                        res[i][j-1] = '0';
                    }
                    else
                    {
                        res[i][j-1] = '1';
                    }
                }
                if(i<2)
                {
                    if(res[i+1][j]=='1')
                    {
                        res[i+1][j] = '0';
                    }
                    else
                    {
                        res[i+1][j] = '1';
                    }
                }
                if(j<2)
                {
                    if(res[i][j+1]=='1')
                    {
                        res[i][j+1] = '0';
                    }
                    else
                    {
                        res[i][j+1] = '1';
                    }
                }
            }
        }
    }

    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            cout<<res[i][j];
        }
        cout<<endl;
    }

    return 0;
}