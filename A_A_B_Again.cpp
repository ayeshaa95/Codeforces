#include<bits/stdc++.h>
using namespace std;
int main()
{

    int t;
    cin>>t;
    while(t--)
    {
       int n;
       cin>>n;
       string a=to_string(n);
       int sum=(a[0]-'0')+(a[1]-'0');
       cout<<sum<<endl;
    }

}
