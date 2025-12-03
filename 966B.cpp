#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int tests;
    cin>>tests;
    while(tests--)
    {
        int length;
        cin>>length;
        int a[length];
        int indices[length];
        int b[length];
        for(int i = 0;i<length;i++)
        {
            cin>>a[i];
            indices[i] = a[i]-1;
            b[i] = 0;
        }

        //int b[length];
        bool flag = true;

        b[indices[0]] = 1;
        int count = 1;
        
        for(int i = 1;i<length;i++)
        {
            if(i!=length-1)
            {
                if(b[indices[i]+1] == 1 || b[indices[i]-1] == 1)
                {
                    b[indices[i]] = 1;
                }
                else
                {
                    flag = false;
                    break;
                }
            }
            else
            {
                if(b[indices[i]-1] == 1)
                {

                }
                else
                {
                    flag = false;
                    break;
                }

                }
            }
            if(flag)
            cout<<"YES\n";
            else
            cout<<"NO\n";

        }


    }
