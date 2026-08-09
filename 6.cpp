#include<iostream>
using namespace std;

int main()
{
    int N;
    cin>>N;

    int m = N%5;

    if(m==0)
    {
        cout<<N;
        return 0;
    }
    else
    {
        if(m==1)
        {
            cout<<N-1;
        }
        else if(m==2)
        {
            cout<<N-2;
        }
        else if(m==3)
        {
            cout<<N+2;
        }
        else if(m==4)
        {
            cout<<N+1;
        }
    }

    return 0;
}