#include <iostream>
using namespace std;
int main()
{
    int tests;
    cin>>tests;
    while(tests--)
    {
        int n;
        cin>>n;
        cout<<(n%10 + (n/10)%10)<<"\n";
    }
}