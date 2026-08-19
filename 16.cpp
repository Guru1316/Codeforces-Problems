#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int t;
    cin>>t;

    vector<string>res;

    while(t--)
    {
        int n;
        cin>>n;

        vector<int>oind;
        vector<int>eind;

        for(int i=1;i<=n;i++)
        {
            int in;
            cin>>in;
            if(i%2!=0)
            {
                oind.push_back(in);
            }
            else
            {
                eind.push_back(in);
            }
        }

        int oindp = 1;
        int of = 0;
        if(oind[0]%2==0)
        {
            oindp = 0;
        }
        
        for(int i=1;i<oind.size();i++)
        {
            if(oind[i]%2!=0)
            {
                if(oindp!=1)
                {
                    of = 1;
                    res.push_back("NO");
                    break;
                }
            }
            else
            {
                if(oindp!=0)
                {
                    of = 1;
                    res.push_back("NO");
                    break;
                }
            }
        }

        if(of==1)
        {
            continue;
        }

        int eindp = 0;
        int ef = 0;
        if(eind[0]%2==0)
        {
            eindp = 1;
        }
        
        for(int i=1;i<eind.size();i++)
        {
            if(eind[i]%2==0)
            {
                if(eindp!=1)
                {
                    ef = 1;
                    res.push_back("NO");
                    break;
                }
            }
            else
            {
                if(eindp!=0)
                {
                    ef = 1;
                    res.push_back("NO");
                    break;
                }
            }
        }

        if(ef==1)
        {
            continue;
        }

        res.push_back("YES");
    }

    for(int i=0;i<res.size();i++)
    {
        cout<<res[i]<<endl;
    }

    return 0;
}