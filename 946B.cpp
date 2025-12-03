
#include <iostream>
#include <map>
#include <unordered_map>
#include <string>
using namespace std;

#define fastIO                                                                 \
  ios::sync_with_stdio(false);                                                 \
  cin.tie(NULL);                                                               \
  cout.tie(NULL);                                                              \
  cout.precision(numeric_limits<double>::max_digits10);

string solve(string input) 
{
    fastIO;
    string x;
    map<char, int> freqMap;

    for (char c : input) 
    {
        freqMap[c]++;
    }

    for (const auto& pair : freqMap) {
        x += pair.first;
    }

    return x;
}
int main()
{
    fastIO;
    int tests;
    cin>>tests;
    while(tests--)
    {
        string s,x;
        int len;
        cin>>len;
        cin>>s;
        x = solve(s);
        //cout<<x<<"\n";
        unordered_map<char,char> mappings;
        for(int i = 0,j = x.length()-1;i<=j;i++,j--)
        {
            mappings[x[i]] = x[j];
            mappings[x[j]] = x[i];
            //cout<<x[i]<<" "<<mappings[x[i]]<<"\n";
            //cout<<x[j]<<" "<<mappings[x[j]]<<"\n";
        }
        string result;
        for(char& c:s)
        {
            result+=mappings[c];
        }
        cout<<result<<"\n";
    }
    
}