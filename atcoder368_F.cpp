#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n;
    cin>>n;
    vector<long> a(n);
    for(int i = 0;i<n;i++)
    {
        cin>>a[i];
    }
    vector<long> b(n);
    for(int i = 0;i<n;i++)
    {
        cin>>b[i];
    }
    long q;
    cin>>q;
    while(q--)
    {
        int q1,q2,q3;
        cin>>q1>>q2>>q3;
        switch (q1)
        {
            case 1:
            a[q2-1] = q3;
            break;
            case 2:
            b[q2-1] = q3;

            break;
            case 3:
            long long v = 0;
            long l = q2;
            long r = q3;
            for(int i = l-1;i<=r-1;i++)
            {
                v = max((v + a[i]),(v * b[i]));
            }
            cout<<v<<"\n";

            break;
        }
    }
}