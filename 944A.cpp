#include <iostream>

using namespace std;
#define fastio() ios_base::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
int main()
{
    fastio();
    int tests;
    cin>>tests;
    while(tests--)
    {
        int a,b;
        cin>>a>>b;
        
        cout<<min(a,b)<<" "<<max(a,b)<<"\n";
    }
}