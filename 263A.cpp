#include <iostream>

using namespace std;

int main()
{
    int i,j;
    int r_in = 1;
    int c_in = 1;
    while(true)
    {
        //cout<<"("<<r_in<<","<<c_in<<")\n";
        int temp;
        cin>>temp;
        if(temp)
        {
            
            cin.clear();
            cin.ignore();
            break;
        }
        if(c_in>4)
        {
            c_in -=4;
            r_in++;
        }
        else
        c_in++;
        if(temp)
        {
            
            cin.clear();
            cin.ignore();
            break;
        }
        

    }
    //cout<<"LALALALLA("<<r_in<<","<<c_in<<")\n";
    //cout<<"REAMININF"<<(25-(5*r_in)+5-c_in);
    for(int i = 0;i<(25-(5*r_in)+5-c_in);i++)
    {
        int n;
        cin>>n;
    }
    cout<<(abs(r_in - 3)+ abs(c_in - 3));
}