#include <iostream>
#include <limits.h>
#define fastio() ios_base::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
using namespace std;

int main()
{
    int n;
    fastio();
    cin>>n;
    int x;
    cin>>x;
    int local_max = x;
    int total_max = x;
    for(int i = 1;i<n;i++)
    {
        
        cin>>x;
        //cout<<">local max at iter "<<i<<" = "<<local_max<<"\n";
        local_max = max(x,x+local_max);
        //cout<<"local max at iter "<<i<<" = "<<local_max<<"\n";
        total_max = max(total_max,local_max);
    }
    cout<<total_max;
}