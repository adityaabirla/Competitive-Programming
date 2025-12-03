#include <iostream>

using namespace std;
void evaluate()
{
    int n,m,k;
    cin>>n>>m>>k;
    string s;
    cin>>s;
    s+="L";
    s = "L" + s;
    int currpos = 0;
    n = n+2;
    while(currpos<=n)
    {
        int i;
        for(i = 1;i<=m;i++)
        {
            if(s[currpos+i] == 'L')
            {
                currpos = currpos+i;
                break;
            }
        }
        //cout<<"currpos = "<<currpos<<"\t"<<"curr pos letter = "<<s[currpos]<<"\n";
        if(i==m+1)
        {
            currpos = currpos+m;
        }
        //cout<<"currpos = "<<currpos<<"\t"<<"curr pos letter = "<<s[currpos]<<"\n";
        if(s[currpos] == 'C')
        {
            cout<<"NO\n";
            break;
        }
        if(s[currpos] == 'W')
        {
            if(k<=0)
            {
                cout<<"NO\n";
                break;
            }
            else
            {
                bool flag = false;
                while(k)
                {
                    currpos++;
                    k--;
                    if(s[currpos] == 'C')
                    {
                        flag = false;
                        break;
                    }
                    if(s[currpos] == 'L')
                    {
                        flag = true;
                        break;
                    }
                }
                if(!flag)
                {
                    cout<<"NO\n";
                    break;
                }
            }
        }

    }
    if(currpos >= n)
    {
        cout<<"YES\n";
    }
}

int main()
{
    int tests;
    cin>>tests;
    while(tests--)
    {
        evaluate();
    }
}