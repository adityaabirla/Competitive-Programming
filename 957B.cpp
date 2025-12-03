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
        int n,k;
        cin>>n>>k;
        int max = 0;
        int sum = 0;
        for(int i = 0;i<k;i++)
        {
            int x;
            cin>>x;
            sum+=x;
            if(x>max)
            {
                max = x;
            }
        }
        sum -= max;
        cout<<(2*sum - k + 1)<<"\n";
    }
}