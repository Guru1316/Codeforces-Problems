#include<iostream>
#include<map>
using namespace std;

int main()
{
    int A,B,C,D,E;
    cin>>A>>B>>C>>D>>E;

    map<int, int>mp;

    mp[A]++;
    mp[B]++;
    mp[C]++;
    mp[D]++;
    mp[E]++;

    if(mp.size()!=2)
    {
        cout<<"No";
        return 0;
    }

    int f, s;
    int c = 0;

    for(auto[i,j]:mp)
    {
        if(c==1)
        {
            s = j;
            break;
        }
        f = j;
        c = 1;    
    }

    if((f==3 && s==2) || (f==2 && s==3))
    {
        cout<<"Yes";
    }
    else
    {
        cout<<"No";
    }

    return 0;

}