#include<iostream>
using namespace std;

int main()
{
    int K;
    string timer = "21:00";
    cin>>K;
    if(K>59)
    {
        timer = "22:00";
        K = K%60;
    }
    timer[4] = K%10 + '0';
    timer[3] = (K/10)%10 + '0';

    cout<<timer;
}