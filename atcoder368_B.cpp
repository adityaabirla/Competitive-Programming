#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i = 0;i<n;i++)
    {
        cin>>arr[i];
    }
    int count = 0;
    while(true)
    {
        sort(arr.begin(), arr.end(), greater<int>());
        if(arr[0] > 0 && arr[1] > 0)
        {
            arr[0]--;
            arr[1]--;
            count++;
        }
        else
        break;
        
    }
    cout<<count;
}