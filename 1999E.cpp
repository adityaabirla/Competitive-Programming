#include <iostream>
#include <vector>
using namespace std;
int isZero(vector<int> &v)
{
    for(int i = 0;i<v.size();i++)
    {
        if(v[i]!=0)
        return 0;
    }
    return 1;
}
int main()
{
    int tests;
    cin>>tests;
    while(tests--)
    {
        int l,r;
        cin>>l>>r;
        vector<int> arr;
        while(l<=r)
        {
            arr.push_back(l);
            l++;
        }

        int count = 0;
        while(!isZero(arr))
        {
            sort(arr.begin(),arr.end());
            arr[0] /= 3;
            int ind = 0;
            for(;;ind++)
            {
                if(arr[ind]!=0)
                break;
            }
            arr[ind]*=3;
            count++;
        }
        cout<<count<<"\n";
    }
}