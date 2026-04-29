#include<bits/stdc++.h>
using namespace std;
int main()
{
 
    int n;
    cin>>n;
    vector<int>v(n);
    int sum=0,sum2=0;
    for(int i=0;i<n;i++)
    {
        cin>>v[i];
    }
    int i=0;
    while(i<n)
    {
        int a=max(v[i],v[n-(i+1)]);
        if(i%2==0)
        {
            sum=sum+a;
        }
        else{
            sum2=sum2+a;
        }
    }


}
}