#include <iostream>
#include <unordered_map>
using namespace std;
void solve()
{
    int n;
    cin>>n;
    unordered_map<int, int> freqMap;
    for (int i = 0; i < n; i++) 
    {
        int num;
        cin >> num;
        freqMap[num]++; // increment the frequency of the number
        long long x = 0;
        
    }

}
int main()
{
    int tests;
    cin>>tests;
    while(tests--)
    {
        solve();
    }
}