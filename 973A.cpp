#include <iostream>
using namespace std;
int main()
{
    int tests;
    cin>>tests;
    while(tests--)
    {
        int a,b;
        cin>>a>>b;
        b = b%2;
        if(b)
        {
            if(a>=2 && a%2 == 0)
            {
                cout<<"YES\n";
                continue;
            }
            else
            {
                cout<<"NO\n";
                continue;
            }
        }
        else
        {
            if(a%2==0)
            cout<<"YES\n";
            else
            cout<<"NO\n";
        }
    }
}