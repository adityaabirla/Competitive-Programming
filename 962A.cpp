#include <iostream>

using namespace std;
int main()
{
    int tests;
    cin>>tests;
    while(tests--)
    {
        int x;
        cin>>x;
        cout<<((x/4) + ((x%4)/2))<<"\n";
    }
}