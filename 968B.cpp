#include <iostream>
#include <vector>
#include <bits/stdc++.h>
#define fastio() ios_base::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
using namespace std;

int main()
{
    int tests;
    cin>>tests;
    while(tests--)
    {
        fastio();
        int len;
        cin>>len;
        vector<int> v(len);

        for(int i = 0;i<len;i++)
        {
            cin>>v[i];
        }

        sort(v.begin(),v.end());

        cout<<(v[len/2])<<"\n";
    }
}