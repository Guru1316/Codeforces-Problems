#include<iostream>
#include<vector>

using namespace std;

int main()
{
    int t;
    cin>>t;

    vector<vector<int>>res;

    while(t--)
    {
        int n;
        cin>>n;

        int temp = n;

        int c = 0;
        int d = 1;

        vector<int>r;

        while(temp>0)
        {
            int rem = temp%10;
            if(rem!=0)
            {
                r.push_back(rem*d);
                temp -= rem;
                c++;
            }
            d*=10;
            temp /= 10;
        }

        res.push_back({c});
        res.push_back(r);
    }

    for(auto x:res)
    {
        for(auto y:x)
        {
            cout<<y<<"  ";
        }
        cout<<endl;
    }
}