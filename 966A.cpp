#include <iostream>
using namespace std;
int main()
{
    int tests;
    cin>>tests;
    while(tests--)
    {
        string num;
        cin>>num;
        //cout<<"NUM == "<<num<<"\n";
        int sze = num.length();
        //cout<<"Length = "<<sze<<"\n";
        bool flag = false;
        //for(int i = 0;i<sze-2;i++)
        //{
        int i = 0;
            
            if(num[i]=='1' && num[i+1]=='0' && (num[i+2]>='2'|| (i+3<sze && num[i+2]!='0')))
            {
                flag = true;
                
            }
        //}
        cout<<((flag==true)?"YES\n":"NO\n");
    }
}