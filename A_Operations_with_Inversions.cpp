#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {

        int n,c=0,x=0;
        cin >> n;
        int arr[n];
        

        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
            
        }
        for (int i = 1; i < n; i++)
        {
            if(arr[i]<arr[x])
            {
                c++;
                //x--;
            }
            else{

                x=i;
            }
            
        }
        cout<<c<<endl;
        
    }
}
