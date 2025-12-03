#include <iostream>
#include <unordered_map>
using namespace std;

int Frequency(int arr[], int n)
{
    unordered_map<int, int> map;

    for (int i = 0; i < n; i++)
        map[arr[i]]++;

    int maxFreq = 0;//, minFreq = n;
    int maxEle = 0;//, minEle = 0;
    // Traverse through map to find the elements.
    for (auto it : map) {
        int count = it.second;
        int element = it.first;

        if (count > maxFreq) {
            maxEle = element;
            maxFreq = count;
        }
        /*if (count < minFreq) {
            minEle = element;
            minFreq = count;
        }*/
    
    
    }
    return maxFreq;
}
int main()
{
    int tests;
    cin>>tests;
    while(tests--)
    {
        int size;
        cin>>size;
        int arr[size];
        for(int i = 0;i<size;i++)
        {
            cin>>arr[i];
        }
        int max = Frequency(arr,size);
        cout<<(size-max)<<"\n";
    }
}