#include<iostream>
#include<vector>
#include<stack>

using namespace std;

int main()
{
    int t;
    cin>>t;

    vector<string>res;

    while(t--)
    {
        int n, t;
        cin>>n>>t;

        vector<int>aa(n), bb(n), cc(n);
        stack<int>a, b, c;  

        for(int i=0;i<n;i++)
        {
            cin>>aa[i];
        }
        for(int i=0;i<n;i++)
        {
            cin>>bb[i];
        }
        for(int i=0;i<n;i++)
        {
            cin>>cc[i];
        }

        for(int i=n-1;i>=0;i--)
        {
            a.push(aa[i]);
            b.push(bb[i]);
            c.push(cc[i]);
        }

        int k = 0;

        if(k==t)
        {
            res.push_back("YES");
            continue;
        }

        int f = 0;

        // while(!a.empty() || !b.empty() || !c.empty())
        // {
        //     if(!a.empty() && !b.empty() && ! c.empty() && (a.top()|k)>t && (b.top()|k)>t && (c.top()|k)>t)
        //     {
        //         f = 1;
        //         res.push_back("NO");
        //         break;
        //     }

        //     if(!a.empty() && k|a.top()<=t)
        //     {
        //         k = k|a.top();
        //         a.pop();
        //     }  
        //     else if(!b.empty() && k|b.top()<=t)
        //     {
        //         k =k|b.top();
        //         b.pop();
        //     } 
        //     else if(!c.empty() && k|c.top()<=t)
        //     {
        //         k =k|c.top();
        //         c.pop();
        //     } 

        //     if(k==t)
        //     {
        //         f = 1;
        //         res.push_back("YES");
        //         break;
        //     }

        // }

        while(!a.empty())
        {
            int te = k|a.top();
            if((te|t) == t)
            {
                k = k|a.top();
                a.pop();
            }
            else
            {
                break;
            }
        }
        while(!b.empty())
        {
            int te = k|b.top();
            if((te|t) == t)
            {
                k = k|b.top();
                b.pop();
            }
            else
            {
                break;
            }
        }
        while(!c.empty())
        {
            int te = k|c.top();
            if((te|t) == t)
            {
                k = k|c.top();
                c.pop();
            }
            else
            {
                break;
            }
        }

        if(k==t)
        {
            res.push_back("YES");
        }
        else
        {
            res.push_back("NO");
        }
    }

    for(auto s:res)
    {
        cout<<s<<endl;
    }
}