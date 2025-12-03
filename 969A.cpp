#include <iostream>
using namespace std;

int main()
{
    int tests;
    cin>>tests;
    while(tests--)
    {
        int l,r;
        cin>>l>>r;
        if(l%2==0)
        l++;

        if(r%2==0)
        r--;

        int odds = (r-l)/2 + 1;
        cout<<(odds/2)<<"\n";
    }
}