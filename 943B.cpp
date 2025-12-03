#include <iostream>
#include <string>
#define fastio() ios_base::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
using namespace std;

int main()
{
    fastio();
    int tests;
    cin>>tests;
    while(tests--)
    {
        int n,m;
        cin>>n>>m;
        string s1,s2;
        cin>>s1>>s2;
        int x = 0,j = 0;

        for(int i = 0;i<n;i++)
        {
            char ch = s1[i];

            while(j<m && s2[j]!=ch)
            {
                j++;
            }
            if(j == m)
                break;
            else
            {
                x++;
                j++;
            }
            
        }
        cout<<x<<"\n";
    }
}