#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long n;
    cin>>n;
    string s=to_string(n);
    int a=s.length();
    int count=0;
    if(s[a-1]>='6' && s[a-1]<='9' )
    {
        for(int i=0; i<a; i++)
        {

            if(s[i]=='9')

            {
                count++;
            }
        }
    }
    if(count==a-1 || count==a)
    {
        for(int i=0; i<a; i++)
        {
            s[i]='0';
        }
        cout<<"1"<<stoll(s)<<endl;
        return 0;

    }
    if(s[a-1]=='0')
    {
        cout<<n<<endl;
    }
    else
    {
        if(s[a-1]>'0' && s[a-1]<'6')
        {
            s[a-1]='0';
            cout<<stoll(s)<<endl;
        }

        else if(s[a-1]>='6' && s[a-1]<='9' )
        {
            s[a-1]='0';
            s[a-2]=((s[a-2]-'0')+1)+'0';

            cout<<stoll(s)<<endl;
        }

    }


}
