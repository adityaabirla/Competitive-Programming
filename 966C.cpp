#include <iostream>
#include <vector>
using namespace std;

vector<int> res;
vector<int> res2;
vector<int> findnum(int* arr, int size, int num, int start)
{
    res.clear();
    for(int i = start;i<size;i++)
    {
        if(arr[i] == num)
        res.push_back(i);
    }
    return res;
}
vector<int> findchar(string arr, int size, char num, int start)
{
    res2.clear();
    for(int i = start;i<size;i++)
    {
        if(arr[i] == num)
        res2.push_back(i);
    }
    return res2;
}
int main()
{
    int tests;
    cin>>tests;
    while(tests--)
    {
        int len;
        cin>>len;
        int arr[len];
        for(int i = 0;i<len;i++)
        {
            cin>>arr[i];
        }
        int strs;
        cin>>strs;
        string s[strs];
        for(int i = 0;i<strs;i++)
        {
            cin>>s[i];
        }

        for(int i = 0;i<strs;i++)
        {
            //hereon we check each string individually;
            string ss = s[i];
            int flag = true;
            if(ss.length()!=len)
            {
                //cout<<ss.length()<<"\t"<<len<<"\t";
                //cout<<"NO1";
                flag = false;
            }
            else
            {
                for(int j = 0;j<ss.length();j++)
                {
                vector<int> a1 = findnum(arr,len,arr[j],j);
                //printv(a1);
                vector<int> a2 = findchar(ss,len,ss[j],j);
                //printv(a2);
                if(a1!=a2)
                {
                    flag = false;
                    break;
                }}
            }
            if(flag)
            cout<<"YES\n";
            else
            cout<<"NO\n";
        }

        

    }

}