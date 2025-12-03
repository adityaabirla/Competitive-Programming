#include <iostream>
#include <string>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int x = 0;
    while(n--)
    {
        string sign;
        cin>>sign;
        if(sign[1] == '+')
        x++;
        else
        x--;
    }
    cout<<x;
}