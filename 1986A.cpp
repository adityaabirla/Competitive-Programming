#include <iostream>
using namespace std;
void sort(int arr[])
{
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 2-i; j++) {
            if (arr[j] > arr[j+1]) {
                // Swap arr[j] and arr[j+1]
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}
int main()
{
    int t;
    cin>>t;
    cout<<"\n";
    while(t--)
    {
        int a[3];
        cin>>a[0]>>a[1]>>a[2];
        sort(a);
        //cout<<"  !!!  "<<a[0]<<" "<<a[1]<<" "<<a[2]<<" \n";
        cout<<(abs(a[1]-a[0])+abs(a[2]-a[1]))<<"\n";
    }
}