#include <bits/stdc++.h>
using namespace std;

int main()
{
    
    long long k,w;
    long long n;
    long long sum=0;
    cin>>k>>n>>w;
    for(int i=1;i<=w;i++)
    {
        sum+=k*i;
    }
    if(n<sum){
    cout<<sum-n<<endl;
    }
    else
    {
        cout<<"0"<<endl;
    }

    
}
