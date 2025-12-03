#include <iostream>


using namespace std;

#define fastIO                                                                 \
  ios::sync_with_stdio(false);                                                 \
  cin.tie(NULL);                                                               \
  cout.tie(NULL);                                                              \
  cout.precision(numeric_limits<double>::max_digits10);

int main()
{
    fastIO;
    int tests;
    cin>>tests;
    while(tests--)
    {
        int n,m,k;
        cin>>n>>m>>k;
        for(int i = n;i>m;i--)
        {
            cout<<i<<" ";
        }
        for(int i = 1;i<=m;i++)
        {
            cout<<i<<" ";
        }
        cout<<"\n";
    }
}