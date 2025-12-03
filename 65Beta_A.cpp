#include <iostream>
#include <string>
using namespace std;
int main()
{
    int tests;
    cin>>tests;
    while(tests--)
    {
        string s;
        cin>>s;
        int siz = s.size();
        if(siz>10)
        {
            cout<<(s[0])<<(siz-2)<<(s[siz-1])<<"\n";
        }
        else
        {
            cout<<s<<"\n";
        }

    }
}