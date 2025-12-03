#include <iostream>
using namespace std;

int main()
{
    int tests;
    cin>>tests;
    while(tests--)
    {
        int n;
        cin>>n;
        string s;
        cin>>s;
        int flag = true;
        int index = 0;
        if(sqrt(n)*sqrt(n)!=n)
        {
            flag = false;
            cout<<"F1";
        }
        for(int i = 0;i<sqrt(n);i++)
        {
            if(s[i] != '1')
            {
                flag = false;
                cout<<"F2";
                break;
            }
        }
        for(int i = 0;i<sqrt(n)-2;i++)
        {
            for(int j = 0;j<sqrt(n);j++)
            {
                if(j == 0 or sqrt(n) - j <=1)
                {
                    if(s[i+j]!='1')
                    {
                        flag = false;
                        cout<<"F3";
                        break;
                    }
                }
                else
                {
                    if(s[i+j]!='0')
                    {
                        flag = false;
                        cout<<"F4";
                        break;
                    }
                }
            }
        }
        for(int i = n-sqrt(n);i<n;i++)
        {
            if(s[i] != '1')
            {
                flag = false;
                cout<<"F5";
                break;
            }
        }
        if(flag)
        {
            cout<<"Yes\n";
            
        }
        else
            {
                cout<<"No\n";}
    }
}