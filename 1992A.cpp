#include <iostream>
using namespace std;

void sort(int *a)
{
    for(int i = 0;i<3;i++)
    {
        for(int j = 0;j<2-i;j++)
        {
            if(a[j]>a[j+1])
            {
                int temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }


}
int main()
{
    int tests;
    cin>>tests;
    while(tests--)
    {
    int a[3];
    cin>>a[0]>>a[1]>>a[2];
    sort(a);
    for(int i = 0;i<5;i++)
    {
        a[0]++;
        sort(a);
    }
    cout<<(a[0]*a[1]*a[2])<<"\n";}
}