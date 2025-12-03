#include <iostream>
#include <vector>
#define fastio() ios_base::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
using namespace std;

int main()
{
    fastio();
    int tests;
    cin>>tests;
    while(tests--)
    {
        int x;
        cin>>x;
        vector<char> v(x);
        string st = "";
        int n = 0,s = 0,e = 0,w = 0;
        for(int i = 0;i<x;i++)
        {
            cin>>v[i];
            if(i<5)
            {
                st+=v[i];
            }
            switch (v[i])
            {
                case 'N': n++; break;
                case 'W': w++; break;
                case 'S': s++; break;
                case 'E': e++; break;
            }
        }
        if((n+s)%2 != 0 || (w+e)%2!=0 || (st=="NS" || st == "SN" || st=="EW"||st=="WE"))
        {
            cout<<"NO\n";
        }
        else
        {
            //cout<<"YES\n";
            int pairs1 = min(n,s);
            int pairs2 = min(e,w);
            int max1 = max(n,s);
            int max2 = max(e,w);
            int n_for_r,s_for_r;
            if(n>s)
            {
                n_for_r = pairs1 + (max1-pairs1)/2;
                s_for_r = pairs1;
            }
            else
            {
                n_for_r = pairs1;
                s_for_r = pairs1 + (max1 - pairs1)/2;
            }
            int e_for_r,w_for_r;
            if(w>e)
            {
                w_for_r = pairs2 + (max2 - pairs2)/2;
                e_for_r = pairs2;
            }
            else
            {
                w_for_r = pairs2;
                e_for_r = pairs2 + (max2 - pairs2)/2;
            }
            //
            if(n==s && n!=1)
            {
                n_for_r--;
                s_for_r--;
            }
            if(e == w)
            {
                e_for_r--;
                w_for_r--;
            }
            //
            for(int i = 0;i<x;i++)
            {
                if(v[i] == 'N')
                {
                    if(n_for_r>0)
                    {
                        cout<<"R";
                        n_for_r--;
                    }
                    else
                    {
                        cout<<"H";
                    }
                }
                else if(v[i] == 'S')
                {
                    if(s_for_r>0)
                    {
                        cout<<"R";
                        s_for_r--;
                    }
                    else
                    {
                        cout<<"H";
                    }
                }
                else if(v[i] == 'E')
                {
                    if(e_for_r>0)
                    {
                        cout<<"R";
                        e_for_r--;
                    }
                    else
                    {
                        cout<<"H";
                    }
                }
                else if(v[i] == 'W')
                {
                    if(w_for_r>0)
                    {
                        cout<<"R";
                        w_for_r--;
                    }
                    else
                    {
                        cout<<"H";
                    }
                }
            }
            cout<<"\n";
            //(max1 - pairs1)/2 are split
        }
    }
}