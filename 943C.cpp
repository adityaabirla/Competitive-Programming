#include <iostream>
#include <vector>
#define int long long
using namespace std;

signed main()
{
    int tests;
    cin>>tests;
    while(tests--)
    {
        
        int n;
        cin>>n;
        vector<int> v1(n-1);
        for(int i = 0;i<n-1;i++)
        {
            cin>>v1[i];
        }
        vector<int> v2;
        v2.push_back(v1[n-2]);
        v2.push_back(1e9);
        for(int i = n-3;i>=0;i--)
        {
            v2.push_back(v2.back()-v1[i]);
        }
        reverse(v2.begin(), v2.end());
        for(int &i:v2)
        {
            cout<<i<<" ";
        }
        cout<<"\n";
        

    }
}