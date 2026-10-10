#include<iostream>
#include<set>

using namespace std;

int main()
{
    int y;
    cin>>y;

    y++;

    while(true)
    {
        set<int>s;
        
        s.insert((y/1000)%10);
        s.insert((y/100)%10);
        s.insert((y/10)%10);
        s.insert(y%10);

        if(s.size()==4)
        {
            cout<<y;
            return 0;
        }

        y++;
    }
}