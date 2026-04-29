#include <bits/stdc++.h>
using namespace std;
#define intt long long
int main()
{
    int x1,y1,x2,y2;cin>>x1>>y1>>x2>>y2;
    int x,y;

    if(x1==x2)
    {

        y=abs(y1-y2);
        cout<<x1+y<<" "<<y1<<" "<<x1+y<<" "<<y2; 
    }
    else if(y1==y2)
    {
        x=abs(x1-x2);
        cout<<x1<<" "<<y1+x<<" "<<x2<<" "<<y1+x; 
    }
    else if(abs(x1-x2)==abs(y1-y2)){
        x=abs(x1-x2);
        if(x1<x2){
            cout<<x1+x<<" "<<y1<<" "<<x1<<" "<<y1+x;
        }
        else{
            cout<<x2+x<<" "<<y2<<" "<<x2<<" "<<y2+x;
        }

    }
    else {
        cout<<-1<<endl;
    }
}