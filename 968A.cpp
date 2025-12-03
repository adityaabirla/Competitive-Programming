#include <iostream>

using namespace std;

int main()
{
    int tests;
    cin>>tests;
    while(tests--)
    {
        int len;
        
        cin>>len;
        //string s;
    //cin>>s;
        /*if(s[0]==s[s.size()-1])*/
        char a,b;
        cin>>a;
        for(int i = 1;i<len;i++)
        {
            cin>>b;
        }
        if(a==b)
        {
            cout<<"NO\n";
        }
        else
        {
            cout<<"YES\n";
        }

    }
}