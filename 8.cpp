#include<iostream>
#include<map>
using namespace std;

int main()
{
    int year;
    cin>>year;

    while(true)
    {
        year = year + 1;
        map<int, int>mp;
        int o = year%10, t=(year%100)/10, h=(year%1000)/100, th=(year%10000)/1000;
        mp[o]++;
        mp[t]++;
        mp[h]++;
        mp[th]++;
        if(mp.size()==4)
        {
            cout<<year;
            break;
        }
    }
    return 0;
}