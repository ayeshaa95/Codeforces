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
        int a=n/1000;
        int h=(n-(1000*a))/900;
        int b=(n-(1000*a+900*h))/500;
        int k=(n-(1000*a+900*h+500*b))/400;
        int c=(n-(1000*a+500*b+900*h+400*k))/100;
        int l=(n-(1000*a+500*b+900*h+400*k+100*c))/90;
        int d=(n-(1000*a+500*b+900*h+400*k+100*c+90*l))/50;
        int m=(n-(1000*a+500*b+900*h+400*k+100*c+90*l+d*50))/40;
        int e=(n-(1000*a+500*b+900*h+400*k+100*c+90*l+d*50+m*40))/10;
        int nn=(n-(1000*a+500*b+900*h+400*k+100*c+90*l+d*50+m*40+10*e))/9;
        int f=(n-(1000*a+500*b+900*h+400*k+100*c+90*l+d*50+m*40+10*e+9*nn))/5;
        int o=(n-(1000*a+500*b+900*h+400*k+100*c+90*l+d*50+m*40+10*e+9*nn+5*f))/4;
        int g=(n-(1000*a+500*b+900*h+400*k+100*c+90*l+d*50+m*40+10*e+9*nn+5*f+o*4))/1;
    
        for(int i=0;i<a;i++)
        {
          cout<<'M';
        }
        for(int i=0;i<h;i++)
        {
          cout<<"CM";
        }
        for(int i=0;i<b;i++)
        {
          cout<<'D';
        }
        for(int i=0;i<k;i++)
        {
          cout<<"CD";
        }
        for(int i=0;i<c;i++)
        {
          cout<<'C';
        }
        for(int i=0;i<l;i++)
        {
          cout<<"XC";
        }
        for(int i=0;i<d;i++)
        {
          cout<<'L';
        }
        for(int i=0;i<m;i++)
        {
          cout<<"XL";
        }
        for(int i=0;i<e;i++)
        {
          cout<<'X';
        }
        for(int i=0;i<nn;i++)
        {
          cout<<"IX";
        }
        for(int i=0;i<f;i++)
        {
          cout<<'V';
        }
        for(int i=0;i<o;i++)
        {
          cout<<"IV";
        }
        for(int i=0;i<g;i++)
        {
          cout<<'I';
        }


       cout<<endl;


    }



}
