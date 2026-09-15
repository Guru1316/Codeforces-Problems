#include<iostream>
#include<vector>

using namespace std;

int main()
{
    int t;
    cin>>t;
    vector<int>res;
    while(t--)
    {
        int n;
        cin>>n;
        res.push_back(n/2);
    }

    for(int x:res)
    {
        cout<<x<<endl;
    }
    return 0;
}