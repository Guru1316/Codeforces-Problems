#include<iostream>

using namespace std;

int main()
{
    int n, k, l, c, d, p, nl, np;

    cin>>n>>k>>l>>c>>d>>p>>nl>>np;

    int ml = k*l;
    int lm = c*d;

    int pml = ml/nl;

    if(pml*np>p)
    {
        p = pml - (p/np);
        pml = pml - p;
    }

    if(pml > lm)
    {
        lm = pml - lm;
        pml = pml - lm;
    }

    cout<<pml/n;
    return 0;
}