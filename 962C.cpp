#include <iostream>
#include <unordered_map>
#include <cmath>
#include <vector>
using namespace std;
int evaluate(string s1, string s2, int l, int r)
{
    s1 = s1.substr(l-1,r-l+1);
    s2 = s2.substr(l-1,r-l+1);
    int differences = 0;
    unordered_map<char,int> m1;
    for(auto &ch: s1)
    //for(int i = l-1;i<= r-1;i++)
    {
        //char ch = s1[i];
        m1[ch]++;
    }
    unordered_map<char,int> m2;
    for(auto &ch: s2)
    {
        m2[ch]++;
    }
    for(auto& pair:m1) 
    //for(int i = l-1;i<= r-1;i++)
    {
        char key = pair.first;
        int value = pair.second;
        if (m2.find(key) == m2.end()) 
        {
            differences+= m1[key];
        }
        else
        {
            differences+= abs(m1[key] - m2[key]);
        }

    /*if (map2.find(key) == map2.end() || map2.at(key) != value) {
            return false;
        }*/
    }
    return differences/2;
}
int main()
{
    int tests;
    cin>>tests;
    while(tests--)
    {
        int n,q;
        cin>>n>>q;
        string s1,s2;
        cin>>s1>>s2;
        while(q--)
        {
            int l,r;
            cin>>l>>r;
            int d = evaluate(s1,s2,l,r);
            cout<<d<<"\n";
        }
        
    }
}