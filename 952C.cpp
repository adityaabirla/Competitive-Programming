#include <iostream>
#include <vector>
#define fastio() ios_base::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
using namespace std;

int main()
{
    int tests;
    fastio();
    cin>>tests;
    while(tests--)
    {
        int n;
        fastio();
        cin>>n;
        vector<long long> v(n);
        for(int i = 0;i<n;i++)
        {
            cin>>v[i];
        }
        long long tsum = 0;
        long long maxi = v[0];
        int count = 0;
        for(int i = 0;i<n;i++)
        {
            maxi = max(maxi,v[i]);
            tsum += v[i];
            if(tsum == 2*maxi)
            {
                count++;
                //cout<<"i = "<<i<<"\t";
            }
        }
        cout<<count<<"\n";
    }
}