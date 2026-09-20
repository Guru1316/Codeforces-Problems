#include<iostream>
#include<climits>

using namespace  std;

int main()
{
    long long n, a, b;
    cin>>n>>a>>b;

    string ans;
    long long x = 0, y = 0;

    if(n%a==0 || n%b==0)
    {
        ans = "YES";

        if(n%a==0)
        {
            x = n/a;
            y = 0;
        }
        else
        {
            x = 0;
            y = n/b;
        }
        cout<<ans<<endl<<x<<" "<<y;
        return 0;
    }

    for(long long i=0;i*a<=n;i++)
    {
        long long rem = n - (i*a);

        if(rem % b==0)
        {
            cout<<"YES"<<endl;
            cout<<i<<" "<<rem/b;
            return 0;
        }
    }

    cout<<"NO"<<endl;

    return 0;

}