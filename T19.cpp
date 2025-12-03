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
        long long sum = 0;
        for(int i = 0;i<n;i++)
        {
            int x;
            cin>>x;
            if(i%2 == 0)
            {
                sum +=x;
            }
            else
            sum-=x;
        }
        cout<<sum<<"\n";
    }
}