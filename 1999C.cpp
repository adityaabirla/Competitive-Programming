#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int tests;
    cin>>tests;
    while(tests--)
    {
        int n,s,m;
        cin>>n>>s>>m;
        vector<int> arr(m);
        for(int i = 0;i<n;i++)
        {
            int l,r;
            cin>>l>>r;
            while(l<r)
            {
                arr[l++] = 1;
            }
        }


        /*for(int i = 0;i<m;i++)
        {
            cout<<arr[i]<<"\t";
        }*/
       int ff = 0;
        for(int i = 0;i<m-s+1;i++)
        {
            
            if(arr[i] == 0)
            {
                int flag = 1;
                for(int j = i;j<i+s-1;j++)
                {
                    if(arr[j] == 0)
                    continue;
                    else
                    {
                        flag = 0;
                        break;
                    }
                }
                if(flag)
                {
                    ff = 1;
                    cout<<"YES\n";
                    break;
                }
            }

        }
        if(!ff)
        cout<<"NO\n";
    }
}