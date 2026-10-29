#include<iostream>
#include<map>

using namespace std;

int main()
{
    string a,b,c;

    cin>>a>>b>>c;

    if(a.length()+b.length() != c.length())
    {
        cout<<"NO";
        return 0;
    }

    map<char, int>s1, s2;

    for(int i=0;i<a.length();i++)
    {
        s1[a[i]]++;
    }

    for(int i=0;i<b.length();i++)
    {
        s1[b[i]]++;
    }

    for(int i=0;i<c.length();i++)
    {
        s2[c[i]]++;
    }

    if(s1.size()!=s2.size())
    {
        cout<<"NO";
        return 0;
    }

    for(char i='A';i<='Z';i++)
    {
        if(s2[i]!=s1[i])
        {
            cout<<"NO";
            return 0;
        }
    }

    cout<<"YES";
    return 0;
}