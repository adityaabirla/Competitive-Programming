#include <iostream>
#include <string>
using namespace std;
int SubS( string &s,  string &t)
{
    int i = 0;
    int j = 0;
    for(i = 0;i<s.length() && j<t.length();i++)
    {
        if((s[i] == t[j]) || (s[i] == '?')) 
        {s[i] = t[j];
        j++;}
    }
    return j == t.length();
}

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        string s,t;
        cin>>s>>t;
        
        cout<<"\n";
        if(SubS(s,t))
        {
            cout<<"YES\n";
            for(int k = 0;k<s.length();k++)
            {
                if(s[k] == '?')
                {
                    s[k] = 'a';
                }
            }
            cout<<s<<"";
        }
        else
        {
            cout<<"NO";
        }

    }
}