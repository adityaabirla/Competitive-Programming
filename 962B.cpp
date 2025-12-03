#include <iostream>
using namespace std;
#include <vector>
int main()
{
    int tests;
    cin>>tests;
    
    while(tests--)
    {
        int n,k;
        cin>>n>>k;
        vector<short> arr;
        for(int i = 0;i<n;i++)
        {
            for(int j = 0;j<n;j++)
            {
                short x;
                char c;
                cin>>c;
                x = c - '0';
                if(i%k == 0 && j%k ==0)
                {
                    arr.push_back(x);
                }
            }
        }

        for(int i = 0;i<(n*n/(k*k));i++)
        {
            cout<<arr[i];
            if((i+1) % (n/k) == 0)
            {
                cout<<"\n";
            }
        }
    }
}