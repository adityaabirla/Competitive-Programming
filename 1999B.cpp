#include <iostream>
using namespace std;
int round(int a1, int a2, int b1, int b2)
{
    int w1 = 0, w2 = 0;
    if(a1>b1)
    w1++;
    else if(a1<b1)
    w2++;

    if(a2>b2)
    w1++;
    else if(a2<b2)
    w2++;

    return w1>w2;
}
int main()
{
    int tests;
    cin>>tests;
    while(tests--)
    {
        int a1,a2,b1,b2;
        cin>>a1>>a2>>b1>>b2;
        cout<<(round(a1,a2,b1,b2) + round(a1,a2,b2,b1) + round(a2,a1,b1,b2) + round(a2,a1,b2,b1))<<"\n";
        
    }
}