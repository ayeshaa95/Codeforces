#include<bits/stdc++.h>
using namespace std;
int main()
{
 
    int y;
    cin>>y;
    int y1=y+1;
    
    while(true)
    {
        string s=to_string(y1);
    if(s[0]!=s[1] && s[0]!=s[2] && s[0]!=s[3] && s[1]!=s[2] && s[1]!=s[3] && s[2]!=s[3])
    {

        cout<<y1<<endl;
        break;
    }
    else
    {
        y1++;
    }
}

}