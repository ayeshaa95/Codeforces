#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long n;
        cin>>n;
        string s=to_string(n);
        bool flag=true;
        for(int i=1; i<s.size(); i++)
        {
            if(s[i]!=s[0])
            {

                flag=false;
                break;
            }
        }
        long long a=s.size()/2;
        int count=0;
        char ch=s[0];
        string sss(1,ch);
        bool x=false;
        string str="";
        string e,f,g,h,j,k,l,m,nn,o,p,q,r,ss;
        if(flag==true && s.size()%2==0)
        {

            for(int i=0; i<a; i++)
            {

                str.push_back(s[i]);
                x=true;
            }
            if(x)
            {
                count++;
            }
            if(a==9)
            {
                count+=2;
                e=s.substr(0,3)+"000"+s.substr(0,3)+"000"+s.substr(0,3);
                f=sss+"0"+sss+"0"+sss+"0"+sss+"0"+sss+"0"+sss+"0"+sss+"0"+sss+"0"+sss;


            }
            else if(a==8)
            {

                count+=3;
                g=s.substr(0,4)+"0000"+s.substr(0,4)+"0000";
                h=s.substr(0,2)+"00"+s.substr(0,2)+"00"+s.substr(0,2)+"00"+s.substr(0,2);
                j=sss+"0"+sss+"0"+sss+"0"+sss+"0"+sss+"0"+sss+"0"+sss+"0"+sss;


            }
            else if(a==7)
            {
                count++;
                k=sss+"0"+sss+"0"+sss+"0"+sss+"0"+sss+"0"+sss+"0"+sss;
            }
            else if(a==6)
            {
                count+=3;
                l=s.substr(0,3)+"000"+s.substr(0,3);

                m=s.substr(0,2)+"00"+s.substr(0,2)+"00"+s.substr(0,2);
                nn=sss+"0"+sss+"0"+sss+"0"+sss+"0"+sss+"0"+sss;

            }
            else if(a==5)
            {
                count++;
                o=sss+"0"+sss+"0"+sss+"0"+sss+"0"+sss;
            }
            else if(a==4)
            {
                count+=2;
                p=s.substr(0,2)+"00"+s.substr(0,2);
                q=sss+"0"+sss+"0"+sss+"0"+sss;

            }
            else if(a==3)
            {

                count++;
                r=sss+"0"+sss+"0"+sss;
            }
            else if(a==2)
            {
                count++;
                ss=sss+"0"+sss;
            }





        }
        else if(flag==false || s.size()%2!=0)
        {
            cout<<"0"<<endl;
        }
        if(flag==true && s.size()%2==0)
        {
            if(a==9)
            {

                cout<<count<<endl;
                cout<<stoll(str)<<" "<<stoll(e)<<" "<<stoll(f)<<endl;
            }
            else if(a==8)
            {
                cout<<count<<endl;
                cout<<stoll(str)<<" "<<stoll(g)<<" "<<stoll(h)<<" "<<stoll(j)<<endl;

            }
            else if(a==7)
            {
                cout<<count<<endl;
                cout<<stoll(str)<<" "<<stoll(k)<<endl;
            }
            else if(a==6)
            {
                cout<<count<<endl;
                cout<<stoll(str)<<" "<<stoll(l)<<" "<<stoll(m)<<" "<<stoll(nn)<<endl;
            }
            else if(a==5)
            {
                cout<<count<<endl;
                cout<<stoll(str)<<" "<<stoll(o)<<endl;
            }
            else if(a==4)
            {
                cout<<count<<endl;
                cout<<stoll(str)<<" "<<stoll(p)<<" "<<stoll(q)<<endl;
            }
            else if(a==3)
            {
                cout<<count<<endl;
                cout<<stoll(str)<<" "<<stoll(r)<<endl;

            }
            else if(a==2)
            {
                cout<<count<<endl;
                cout<<stoll(str)<<" "<<stoll(ss)<<endl;
            }
            else if(a==1)
            {
                cout<<count<<endl;
                cout<<stoll(str)<<endl;
            }
        }

    }

}
