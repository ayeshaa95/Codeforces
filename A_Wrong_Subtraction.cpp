#include<bits/stdc++.h>
using namespace std;
int main()
{
 
    int n,k;
    cin>>n>>k;
    for(int i=1;i<=k;i++)
    {
        if(n%10!=0)
    {
        n--;
    }
    else
    {
        string s=to_string(n);
    string s1=s.substr(0,s.length()-1);
    n=stoi(s1);
    


    }
    }
    cout<<n<<endl;
}
