#include <vector>
#include <map>
#include <iostream>
#define fastio() ios_base::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
using namespace std;

int main()
{
    fastio();
    int tests;
    cin>>tests;
    while(tests--)
    {
        int len;
        cin>>len;
        map <char,int> m;
        for(int i = 0;i<len;i++)
        {
            char ch;
            cin>>ch;
            m[ch]++;
        }
        vector<pair<int,char>> v;
        for(auto i:m)
        {
            v.push_back({i.second,i.first});
        }
        sort(v.begin(),v.end());
        reverse(v.begin(),v.end());
        string temp = "";
        string ans = "";
        for(auto i:v)
        {
            temp.push_back(i.second);
        }
        int s = 0;
        int i = v.size()-1;

        while(i>=0)
        {
            int revs = v[i].first - s;
            for(int j = 0;j<revs;j++)
            {
                ans += temp;
            }
            s += revs;
            temp.pop_back();
            i--;
        }
        cout<<ans<<"\n";
    }
}