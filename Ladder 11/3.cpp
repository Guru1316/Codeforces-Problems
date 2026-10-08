#include<iostream>
#include<vector>

using namespace std;

int main()
{
    int n,m;
    cin>>n>>m;
    string s;
    cin>>s;

    for(int i=0;i<m;i++)
    {
        int j = 1;
        while(j<n)
        {
            if(s[j]=='G' && s[j-1]=='B')
            {
                swap(s[j], s[j-1]);
                j++;
            }
            j++;
        }
    }

    cout<<s;

    return 0;
}
