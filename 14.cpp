#include<iostream>
#include<vector>
using namespace std;

int main()
{
    vector<int>inp;
    int n;
    
    cin>>n;

    for(int i=0;i<n;i++)
    {
        int in;
        cin>>in;
        if(in<=1399)
        {
            inp.push_back(4);
        }
        else if(in>=1400 && in<=1599)
        {
            inp.push_back(3);
        }
        else if(in>=1600 && in<=1899)
        {
            inp.push_back(2);
        }
        else if(in>=1900)
        {
            inp.push_back(1);
        }
    }

    for(int i=0;i<n;i++)
    {
        cout<<"Division"<<" "<<inp[i]<<endl;
    }

    return 0;
}