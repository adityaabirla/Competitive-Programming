#include <iostream>
#include <stack>
using namespace std;

int main()
{
    int tests;
    cin>>tests;
    while(tests--)
    {
        short n;
        short nn = n;
        cin>>n;
        stack<int> st;
        while(n--)
        {
            //cout<<"\nn = "<<n;
            for(int i = 1;i<=4;i++)
            {
                char a;
                cin>>a;
                if(a=='#')
                {
                    //cout<<"YES";
                    st.push(i);
                }
            }
        }
        while(st.size())
        {
            cout<<st.top()<<" ";
            st.pop();
        }
        cout<<"\n";

    }
}