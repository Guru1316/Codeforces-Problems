#include<iostream>
using namespace std;

int main()
{
    int m, n;
    cin>>m>>n;

    string q;
    cin>>q;

    while(n--)
    {
        for(int i=0;i<m-1;i++)
        {
            if(q[i]=='B' &&  q[i+1]=='G')
            {
                q[i]='G';
                q[i+1]='B';
                i++;
            }
        }
    }

    cout<<q;
}