#include<iostream>
#include<vector>

using namespace std;

int main()
{
    int t;
    cin>>t;

    vector<string>vs;

    while(t--)
    {
        string s;
        cin>>s;
        int n = s.length();

        if(n<=10)
        {
            vs.push_back(s);
            continue;
        }

        string t = s[0]+to_string(s.length()-2)+s[s.length()-1];

        vs.push_back(t);
    }

    for(auto i:vs)
    {
        cout<<i<<endl;
    }

    return 0;
}