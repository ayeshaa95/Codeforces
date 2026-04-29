#include<bits/stdc++.h>
using namespace std;
int main()
{

    string s;
    cin>>s;
    int j;
    if(s.size()==1)
    {
        cout<<s<<endl;
    }
    else
    {
        for(int i=0; i<s.size(); i+=2)
        {
            for(int j=i; j<s.size(); j+=2)
            {

                if(s[i]>s[j])
                {
                    swap(s[i],s[j]);
                }
            }
            //j+=2;
        }
        cout<<s<<endl;
    }
    
}

