#include<iostream>
#include<vector>

using namespace std;

int main()
{
    long long t;
    cin>>t;

    vector<vector<long long>>res;

    while(t--)
    {
        long long n, q;
        cin>>n>>q;

        vector<long long>arr(n), que(q);

        for(long long i=0;i<n;i++)
        {
            cin>>arr[i];
        }

        for(long long i=0;i<q;i++)
        {
            cin>>que[i];
        }

        vector<long long>pre(n);

        pre[0] = arr[0];

        for(long long i=1;i<n;i++)
        {
            pre[i] = pre[i-1] + arr[i];
        }

        vector<long long>temp = arr;

        long long ma = arr[0];

        for(long long i=0;i<n;i++)
        {
            ma = max(ma, temp[i]);
            temp[i] = ma;
        }

        vector<long long>re;

        for(long long i=0;i<q;i++)
        {
            long long in = -1;
            long long l = 0, r = n-1;


            while(l<=r)
            {
                long long m = l + (r-l)/2;
                if(temp[m]==que[i])
                {
                    l = m  + 1;
                    in = m;
                }
                else if(temp[m]<que[i])
                {
                    in = m;
                    l = m + 1;
                }
                else
                {
                    r = m -1;
                }
            }

            if(in == -1)
            {
                re.push_back(0);
            }
            else
            {
                re.push_back(pre[in]);
            }
        }

        res.push_back(re);
    }

    for(auto x:res)
    {
        for(auto y:x)
        {
            cout<<y<<" ";
        }
        cout<<endl;
    }
}