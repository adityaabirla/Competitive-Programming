#include <iostream>
using namespace std;

int main()
{
    int tests;
    cin>>tests;
    while(tests--)
    {
        int n;
        cin>>n;
        string s;
        cin>>s;
        int flag = 1;
        int sq = sqrt(n);
        if(sq*sq!=n)
        {
            flag = 0;
        }
        for(int i = 0;i<sq;i++)
        {
            for(int j = 0;j<sq;j++)
            {
                bool isEdge = (i == 0 || i == sq-1 || j ==0 || j==sq-1);
                if((isEdge) ^ (s[i*sq + j]=='1'))
                {
                    flag = 0;
                }
            }
        }
        if(flag == 0)
        {
            cout<<"NO\n";
        }
        else
        {
            cout<<"YES\n";
        }
    }
}