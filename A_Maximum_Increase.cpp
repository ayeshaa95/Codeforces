#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    if (n == 1) {
        cout<<"1"<<endl;
        return 0;
    }

    vector<long long>v1;
    int count=1;
    vector<int>v;
    for(int i=0;i<n;i++)
    {
        int x;
        cin>>x;
        v1.push_back(x);
    }
    for(int i=0;i<n-1;i++)
    {
        if(v1[i]<v1[i+1])
        {

            count++;
        }
        if(v1[i]>=v1[i+1] || i==(n-2))
        {

            v.push_back(count);
            count=1;
        }
    }
    int mx=*max_element(v.begin(),v.end());
    cout<<mx<<endl;
    
}