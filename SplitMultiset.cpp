#include <iostream>
#include <cmath>
int main()
{
    int num;
    std::cin>>num;
    while(num--)
    {
        int n,k;
        std::cin>>n>>k;
        std::cout<<ceil((float)(n-1)/(k-1));
        std::cout<<std::endl;
    }
}