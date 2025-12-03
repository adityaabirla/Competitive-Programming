#include <iostream>
#include <deque>

using namespace std;

int main()
{
    int tests;
    ios_base::sync_with_stdio(false);
	cin.tie(NULL);
    cin>>tests;
    while(tests--)
    {
        int n;
        cin>>n;
        if(n%2==0)
        {
            cout<<"-1\n";
            continue;
        }
        else
        {
            deque<int> d;
            d.push_back(1);
            for(int i = 2;i<=n;i++)
            {
                if(i%2==0)
                {
                    d.push_back(i);
                }
                else
                {
                    d.push_front(i);
                }
            }

            while(!d.empty())
            {
                cout<<d.front()<<" ";
                d.pop_front();

            }
            cout<<"\n";
        }
    }
}