#include <iostream>
#include <vector>
#define fastio() ios_base::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
using namespace std;

int main()
{
    fastio();
    int tests;
    cin>>tests;
    while(tests--)
    {
        int n,pb,ps;
        long long k;
        fastio();
        cin>>n>>k>>pb>>ps;
        pb--;
        ps--;
        vector<int> p(n);
        for(int i = 0;i<n;i++)
        {
            cin>>p[i];
            p[i]--;
        }
        vector<int> a(n);
        for(int i = 0;i<n;i++)
        {
            cin>>a[i];
        }
        vector<long long> b_path;
        vector<long long> s_path;
        vector<long long> v(n,0);
        v[pb] = 1;
        while(true)
        {
            b_path.push_back(a[pb]);
            pb = p[pb];
            if(v[pb]==1)
            {
                break;
            }
        }
        v = vector<long long> (n,0);
        v[ps] = 1;
        while(true)
        {
            s_path.push_back(a[ps]);
            ps = p[ps];
            if(v[ps]==1)
            {
                break;
            }
        }
//
        long long bs = 0;
        long long prefixSum = 0;
        for(int i = 0;i<b_path.size();i++)
        {
            if(i>=k)
            {
                break;
            }
            //long long curr = prefixSum + (k-i)*b_path[i];
            bs = max(bs,prefixSum + (k-i)*b_path[i]);
            prefixSum+=b_path[i];
        }
        long long ss = 0;
        prefixSum = 0;
        for(int i = 0;i<s_path.size();i++)
        {
            if(i>=k)
            {
                break;
            }
            //long long curr = prefixSum + (k-i)*s_path[i];
            ss = max(ss,prefixSum + (k-i)*s_path[i]);
            prefixSum+=s_path[i];
        }

        if(ss>bs)
        {
            cout<<"Sasha\n";
        }
        else if(ss<bs)
        {
            cout<<"Bodya\n";
        }
        else
        {
            cout<<"Draw\n";
        }
    }
}