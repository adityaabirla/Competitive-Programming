#include <iostream>
using namespace std;
#define int long
signed main()
{
    int tests;
    cin>>tests;
    while(tests--)
    {
        int n,x;
        cin>>n>>x;
        int count = 0;
        for(int a = 1;a<=x;a++)
        {
            for(int b = 1;b<=x-a && b<=n/a;b++)
            {
                //for(int c = 1;/*c<=x-a-b && (a*b + b*c + c*a <=n)*/c<=min(x-a-b,(n-a*b)/(a+b));c++)
                {
                    //if(a*b + b*c + c*a <= n)
                    count += min(x-a-b,(n-a*b)/(a+b));
                    //cout<<a<<" "<<b<<" "<<c<<"\n";
                }
            }
        }

        cout<<count<<"\n";
    }
}