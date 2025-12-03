#include <iostream>
#define minimum(a, b) ((a) < (b) ? (a) : (b))
#define maximum(a, b) ((a) > (b) ? (a) : (b))
using namespace std;
int main()
{
    long long tests;
    cin>>tests;
    while(tests--)
    {
        long long x,y,d;
        cin>>x>>y>>d;
        //long long count = 0;
        if(x > y) 
        cout << (x + d - 1) / d + max((x + d - 1) / d - 1, (y + d - 1) / d) << "\n";
        else
        cout << (y + d - 1) / d + max((y + d - 1) / d, (x + d - 1) / d) << "\n";
    }
}