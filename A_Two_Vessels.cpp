#include<bits/stdc++.h>
using namespace std;
int main()
{
 
    int t;
    cin>>t;
    while(t--)
    {
        int a,b,c;
        cin>>a>>b>>c;
        int move=0;
        while(a!=b)
        {
            if(a<b && (b-a)/2==c)
            {
                a=a+c;
                b=b-c;
                move++;
            }
            else if(a>b && (a-b)/2==c)
            {
                b=b+c;
                a=a-c;
                move++;
            }
            else if(b<a && (a-b)>c)
            {
                
                b=b+c;
                a=a-c;
                move++;
            }
            else if(b>a && (b-a)>c)
            {
                a=a+c;
                b=b-c;
                move++;
            }
            else if(b<a && (a-b)<c)
            {
                a=a-((a-b)/2.0);
                b=b+((a-b)/2.0);
                move++;
            }
            else if(b>a && (b-a)<c)
            {
                b=b-((b-a)/2.0);
                a=a+((b-a)/2.0);
                move++;
            }
            

            
        }
        cout<<move<<endl;
    }
}