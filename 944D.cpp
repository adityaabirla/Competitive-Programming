#include <iostream>

using namespace std;

#define fastio() ios_base::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
int main()
{
    fastio();
    int tests;
    cin>>tests;
    while(tests--)
    {
        string s;
        cin>>s;
        int nzo = 0;
        int noz = 0;
        for(int i = 0;i<s.length()-1;i++)
        {
            if(s[i]=='0' && s[i+1]=='1')
            {
                nzo++;
            }
            else if(s[i]=='1'&&s[i+1]=='0')
            {
                noz++;
            }
        }
        //cout<<">oz = "<<noz<<" zo = "<<nzo<<"\n";
        nzo = (nzo>=1)?nzo-1:nzo;
        //cout<<">>z = "<<noz<<" zo = "<<nzo<<"\n";
        cout<<(1+nzo+noz)<<"\n";
    }
}