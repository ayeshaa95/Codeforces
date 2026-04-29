#include<bits/stdc++.h>
using namespace std;
int main()
{
   
    string s1;
    string s2;
    cin>>s1>>s2;
    int i=0;
    while(i<s1.size() && s1[i]=='0')
    {
        i++;
    }
    s1=s1.substr(i,(s1.size()-i));

    int j=0;
    while(j<s2.size() && s2[j]=='0')
    {
        j++;
    }
    s2=s2.substr(j,(s2.size()-j));


    if(s1.size()>s2.size())
    {
        cout<<">"<<endl;
    }
    else if(s1.size()<s2.size()){
        cout<<"<"<<endl;
    }

    else if(s1.size()==s2.size())
    {
        if(s1>s2)
        {
            cout<<">"<<endl;
        }
        else if(s1<s2)
        {
            cout<<"<"<<endl;
        }
        else
        {
            cout<<"="<<endl;
        }
    }


    
}