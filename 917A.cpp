#include <iostream>

using namespace std;
#define fastio() ios_base::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
int main()
{
    fastio();
    int tests;

    cin>>tests;
    while(tests--)
    {
        int n;
        cin>>n;
        int zeros = 0,negs = 0,negindex = 0;
        for(int i = 0;i<n;i++)
        {
            int x;
            cin>>x;
            if(x==0)
            {
                zeros++;
            }
            else if(x<0)
            {
                negs++;
                if(negindex==0)
                {
                    negindex=i;
                }
            }
        }
        if( zeros >0 || negs%2==1 )
        {
            cout<<"0\n";
        }
        else
        {
            cout<<"1\n"<<(negindex+1)<<" 0\n";
        }
    }
}