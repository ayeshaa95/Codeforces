#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {

        int n,k;cin>>n>>k;
        string s;cin>>s;
        int count=0;
        int c=0,cc;
        for(int i=0;i<n;i++)
        {

            if(s[0]==1 )
            {
                count++;
            }
            else if(s[i]==1)
            {
                cc=i;
                i--;
                while(i>=cc-k+1 && i!=0)
                {
                    if(s[i]==1)
                    {
                        c=1;
                        break;
                    }
                    i--;
                }
                if(c==0)
                {
                    count++;
                }
                i=cc;

            }
        }

        

    }


}

