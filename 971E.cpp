#include <iostream>
#include <limits.h>

using namespace std;
#include <vector>
#define int long long
int getSum(int l, int r)
{
    return (int)((r*(r+1)/2) - (l*(l-1)/2));
}
signed main()
{
    int tests;
    cin>>tests;
    while(tests--)
    {
        int n,k;
        cin>>n>>k;
        /*int left = start;
        int right = start + len-1;
        int answer = LONG_MAX;
        while(left<=right)
        {
            int mid = (left+right)/2;
            int lsum = sum(start,mid);
            int rsum = sum(mid+1,len+start-1);
            answer = min(answer, abs(rsum-lsum));
            if(lsum>rsum)
            {
                right = mid-1;
            }
            else
            {
                left = mid+1;
            }
        }*/

        int left = k, right = k + n - 1, answer = LLONG_MAX;
 
        while(left <= right) {
            int mid = (left + right) / 2;
            int sum1 = getSum(k, mid), sum2 = getSum(mid + 1, k + n - 1);
            answer = min(answer, abs(sum1 - sum2));
            if(sum1 > sum2) right = mid - 1;
            else left = mid + 1;
            
        }
 
        cout<<answer<<"\n";

    }
}