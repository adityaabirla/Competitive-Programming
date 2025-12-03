#include <iostream>
#define int long long
#define fastio() ios_base::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
using namespace std;
#include <limits.h>
int trailing_zeroes(int num)
{
   int count = 0;
   bitset<64> arr;
   arr |= num;
   for (int i = 0; i < 64; i++){
      if (arr[i] == 0){
         count++;
      } else {
         break;
      }
   }
   return count;
}

void evaluate()
{
    fastio();
    int n;
    cin>>n;
    int operations = 0;
    bool flag = false;
    int odds = 0,evens = 0;
    int min_ops_even = INT64_MAX;
    for(int i = 0;i<n;i++)
    {
        int x;
        cin>>x;
        if(x%2==0)
        {
            evens++;
            if(flag==false)min_ops_even = min(min_ops_even,trailing_zeroes(x));
        }
        else
        {
            flag = true;
            odds++;
        }
    }
    if(flag)
    {
        cout<<(evens)<<"\n";
    }
    else
    {
        cout<<(min_ops_even + evens - 1)<<"\n";
    }

}
signed main()
{
    int tests;
    cin>>tests;
    fastio();
    while(tests--)
    {
        evaluate();
    }
   /*int a = 8;
   int x = trailing_zeroes(a);
   cout<<x;*/
}