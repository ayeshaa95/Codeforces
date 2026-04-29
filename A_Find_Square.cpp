#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,m;cin>>n>>m;
    char arr[n][m];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin>>arr[i][j];
        }

    }
    int a,b,c,d;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            if(arr[i][j]=='B')
            {

                a=i+1;
                b=j+1;
                goto end1;
            }
            
        }
        
        
    }
    end1:
    for(int i=n-1;i>=0;i--)
    {
        for(int j=m-1;j>=0;j--)
        {
            if(arr[i][j]=='B')
            {

                c=i+1;
                d=j+1;
                goto end2;
            }
        }
       
        
    }
    end2:
    int aa=(a+c)/2;
    int bb=(b+d)/2;

    cout<<aa<<" "<<bb<<endl;

    
    }



