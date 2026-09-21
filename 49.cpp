#include<iostream>
#include<vector>

using namespace std;

int main()
{
    int t;
    cin>>t;

    vector<int>res;

    while(t--)
    {
        vector<string>s;

        for(int i=0;i<10;i++)
        {
            string se;
            cin>>se;
            s.push_back(se);
        }

        int c = 0;

        for(int i=0;i<10;i++)
        {
            for(int j=0;j<10;j++)
            {
                if(s[i][j]=='X')
                {
                    if(i==0 || i==9 || j==0 ||  j==9)
                    {
                        c+=1;
                    }
                    else if(i==1 || i==8 || j==1 ||  j==8)
                    {
                        c+=2;
                    }
                    else if(i==2 || i==7 || j==2 ||  j==7)
                    {
                        c+=3;
                    }
                    else if(i==3 || i==6 || j==3 ||  j==6)
                    {
                        c+=4;
                    }
                    else if(i==4 || i==5 || j==4 ||  j==5)
                    {
                        c+=5;
                    }
                }
            }
        }

        res.push_back(c);
    }

    for(auto i:res)
    {
        cout<<i<<endl;
    }
}