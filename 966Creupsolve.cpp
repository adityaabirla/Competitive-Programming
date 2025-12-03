#include <map>
#include <iostream>
#include <vector>
using namespace std;
#define fastio() ios_base::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
int main()
{
    int tests;
    fastio();
    cin>>tests;
    while(tests--)
    {
        fastio();
        int len;
        cin>>len;
        vector<int> nums(len);
        for(int i = 0;i<len;i++)
        {
            cin>>nums[i];
        }
        int strs;
        cin>>strs;
        while(strs--)
        {
            string s;
            cin>>s;
            
            if (s.length() != len)
            {
                cout << "NO\n";
                continue;
            }
            map<char,int> m1;
            bool flag = true;
            map<int,char> m2;
            for(int x = 0;x<len;x++)
            {
                char ch = s[x];
                int n = nums[x];
                if(m1.find(ch)!=m1.end())
                //key already exists
                {
                    if(m1[ch]!=n)
                    {
                        cout<<"NO\n";
                        flag = false;
                        break;
                    }
                }
                else if(m2.find(n)!=m2.end())
                {
                    if(m2[n]!=ch)
                    {
                        cout<<"NO\n";
                        flag = false;
                        break;
                    }
                }
                else
                {
                    m1[ch] = n;
                    m2[n] = ch;
                }
            }
            if(flag)
            {
                cout<<"YES\n";
            }
        }
    }
}