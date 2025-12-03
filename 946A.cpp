#include <iostream>

using namespace std;
#define fastIO                                                                 \
  ios::sync_with_stdio(false);                                                 \
  cin.tie(NULL);                                                               \
  cout.tie(NULL);                                                              \
  cout.precision(numeric_limits<double>::max_digits10);
int main()
{
    fastIO;
    int tests;
    cin>>tests;
    while(tests--)
    {
        int a,b;
        cin>>a>>b;
        int output = (b+1)/2;
        if(b%2==0)
        {
            //output = (b)/2;
            if(output*7 < a)
            {
                output += (((a-output*7)+14)/15);
            }
        }
        else
        {
            //output = (b+1)/2;
            if((output)*7 + 4 < a)
            {
                //remaining = a - (output-1 * 7) - (11)
                output+= ((a-((output)*7 + 4)) + 14)/15;
            }
        }
        /*int output = (b+1)/2;
        if(output*7 < a)
        {
            output += (((a-output*7)+14)/15);
        }*/
        cout<<output<<"\n";
    }
}