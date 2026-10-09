#include<iostream>
#include<vector>

using namespace std;

int main()
{
    string s;
    cin>>s;

    vector<int>res;

    for(int i=0;i<s.length();i++)
    {
        if(s[i]=='.')
        {
            res.push_back(0);
        }
        else if(s[i]=='-')
        {
            if(i<s.length() && s[i+1]=='.')
            {
                res.push_back(1);
                i++;
            }
            else if(i<s.length() && s[i+1]=='-')
            {
                res.push_back(2);
                i++;
            }
        }
    }

    for(int i:res)
    {
        cout<<i;
    }

    return 0;
}