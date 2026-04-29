#include<bits/stdc++.h>
using namespace std;
int main()
{
 
    int t;
    cin>>t;
    long long count=0;
    while(t--)
    {
        
            long long a,b;
            cin>>a>>b;
            if(a % b != 0)
        {
            count = b - (a % b);
        }
        else
        {
            count = 0;
        }
        cout << count << endl;
        count = 0;


    }
}