#include <iostream>

using namespace std;

int main()
{
    long long n;
    cin>>n;
    long long arr[n];
    for(long long i = 0;i<n;i++)
    {
        cin>>arr[i];
    }
    long count = 0;
    long long curr_index = 0;
    while(true)
    {
        //cout<<"count = "<<count<<"\narrcurr = "<<arr[curr_index]<<"\n";
        if(arr[curr_index] <= 0 && curr_index == n-1)
        {
            break;
        }
        else if(arr[curr_index] <= 0)
        {
            curr_index++;
            continue;
        }
        if(arr[curr_index]/5 > 0)
        {
            long long mult = arr[curr_index]/5;
            count+= 3*mult;
            arr[curr_index] = arr[curr_index]%5;
        }
        /*if(arr[curr_index]>=5)
        {
            arr[curr_index] -=5;
            count+=3;
        }*/
        else
        {
            count++;
            if(count%3==0)
            {
                //count++;
                arr[curr_index] -= 3;
            }
            else
            {
                //count++;
                arr[curr_index]--;
            }
        }
    }
    cout<<count;
}