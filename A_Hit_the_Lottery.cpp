#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int res=n/100;
    int res2=(n-res*100)/20;
    int res3=(n-res*100-res2*20)/10;
    int res4=(n-res*100-res2*20-res3*10)/5;
    int res5=(n-res*100-res2*20-res3*10-res4*5)/1;
   
    cout<<res+res2+res3+res4+res5<<endl;


}