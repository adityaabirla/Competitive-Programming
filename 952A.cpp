#include <iostream>
#define fastio() ios_base::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
using namespace std;

int main()
{
    int tests;
    cin>>tests;
    while(tests--)
    {
        
        char a[3],b[3];
        
        cin>>a[2]>>a[1]>>a[0];
        cin>>b[2]>>b[1]>>b[0];
        cout<<b[2]<<a[1]<<a[0]<<" "<<a[2]<<b[1]<<b[0]<<"\n";
    }
}