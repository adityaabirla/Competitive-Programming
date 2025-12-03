#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    long long m,n,a;
    cin>>m>>n>>a;
    cout<<(ceil((double)m/a) * ceil((double)n/a));

}