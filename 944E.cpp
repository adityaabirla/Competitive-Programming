#include <iostream>
#include <vector>
//#include 
#define fastio() ios_base::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
using namespace std;

int main()
{
    int tests;
    fastio();
    cin>>tests;
    while(tests--)
    {
        long long n,k;
        int q;
        cin>>n>>k>>q;
        //n = final destination
        //k = number of stops
        //q = number of queries
        vector<long long> a(k);
        //cout<<"k = "<<k<<"\n";
        for(int i = 0;i<k;i++)
        {
            cin>>a[i];
        }
        vector<long long> b(k);
        for(int i = 0;i<k;i++)
        {
            cin>>b[i];
        }
        //cout<<"q = "<<q<<"\n";
        for(int i = 0;i<q;i++)
        {
            long long d;
            cin>>d;
            auto it = lower_bound(a.begin(),a.end(),d) - a.begin();
            cout<<"HHHELLOO"<<lower_bound(a.begin(),a.end(),d)<<"\n";
            it-=1;
            //cout<<it<<" <<it\n";
            if(it == -1)
            {
                long long dis = a[0];
                long long tim = b[0];
                cout<<((int)((d*tim)/dis))<<"\n";
            }
            else
            {
                long long dis = a[it+1] - a[it];
                long long tim = b[it+1] - b[it];
                cout<<(b[it] + (d - a[it])*tim/dis)<<"\n";
            }
        }
        

    }
}