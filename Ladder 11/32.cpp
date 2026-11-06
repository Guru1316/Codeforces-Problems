#include<iostream>
#include<vector>
#include<queue>

using namespace std;

int main()
{
    int n, m;
    cin>>n>>m;

    queue<pair<int, int>>qp;

    for(int i=0;i<n;i++)
    {
        int x;
        cin>>x;

        qp.push({x, i+1});
    }

    int top;

    while(!qp.empty())
    {
        auto [a, b] = qp.front();
        top = b;
        qp.pop();
        a = a - m;
        if(a>0)
        {
            qp.push({a, b});
        }
    }

    cout<<top;

}