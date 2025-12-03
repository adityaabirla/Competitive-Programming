#include <iostream>
#include <vector>
using namespace std;

bool checkVector(vector<int> &v, int num)
{
    for(int j:v)
    {
        if(num==j)
        return false;
    }
    return true;
}
bool checkVector(vector<int> &v, int num, int exception)
{
    for(int j:v)
    {
        if(j==exception)
        continue;
        if(num == j)
        return false;
    }
    return true;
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
            bool flag = true;
            string ss = s[i];
            vector<int> numbers(26,1e9+5);
            //vector<char> letters(2*1e9 + 5,'-');
            if(ss.length()!=len)
            {
                //cout<<ss.length()<<"\t"<<len<<"\t";
                //cout<<"NO1";
                flag = false;
                cout<<"NO1\n";
                continue;
            }
            for(int j = 0;j<ss.length();j++)
            {
                int ind = ss[j] - 'a';
                //int charind = arr[j] + 1e9;
                if(numbers[ind] == 1e9+5)
                {
                    if(!checkVector(numbers,arr[j]))
                    {
                        cout<<"NO2\n";
                        flag = false;
                        break;
                    }
                    numbers[ind] = arr[j];
                }
                else if(numbers[ind] == arr[j])
                {
                    if(!checkVector(numbers,arr[j],j))
                    {
                        cout<<"NO3\n";
                        flag = false;
                        break;
                    }
                    //continue;
                }
                
                else
                {
                    cout<<"NO4\n";
                    flag =false;
                    break;
                }
                /*
                if(letters[charind] == '-')
                {
                    letters[charind] = ss[j];
                }
                else if(letters[ind] == ss[j])
                {
                    
                }
                else
                {
                    flag = false;
                    break;
                }*/
            }
            if(flag)
            cout<<"YES\n";
            else
            cout<<"NO\n";
        }
    
    }
}