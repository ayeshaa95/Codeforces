#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {

        int arr[4][2];
        for (int i = 0; i < 4; i++)
        {
            for (int j = 0; j < 2; j++)
            {
                cin >> arr[i][j];
            }
        }
        for (int i = 1; i < 4; i++)
        {
            
                if(arr[0][0]==arr[i][0]){
                    cout<<abs(arr[0][1]-arr[i][1])*abs(arr[0][1]-arr[i][1])<<endl;;

                    break;
                }
            
        }
        
    }
}
