#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        int a[n],b[n];
        for(int i=0; i<n; i++)
        {
            cin>>a[i];
        }
        for(int i=0; i<n; i++)
        {
            cin>>b[i];
        }
        int count=0;
        int it=0;
        while(count==0)
        {
            count=1;
            //int i=0;
            for(int i=0; i<n; i++)
            {
                if(a[i]>b[i])
                {

                    a[i]--;
                    count=0;
                    break;

                }
            }
            for(int i=0; i<n; i++){

                if(a[i]<b[i])
                {
                    a[i]++;
                    break;
                }
            }
            it++;

            if(count==1)break;


        }
        cout<<it<<endl;
    }
    return 0;
}