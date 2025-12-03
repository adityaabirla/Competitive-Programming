#include <iostream>
using namespace std;
int main()
{
    int tests;
    cin>>tests;
    while(tests--)
    {
        long long l,r;
        cin>>l>>r;
        cout<<(long long)((1+sqrt(1+8*(r-l)))/2)<<"\n";
    }
}