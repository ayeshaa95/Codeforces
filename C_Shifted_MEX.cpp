#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {

        int n;cin>>n;
        vector<long long>arr(n);
        for(int i=0;i<n;i++)
        {
            cin>>arr[i];
        }


        int x;
        int minv=*min_element(arr.begin(),arr.end());
        sort(arr.begin(),arr.end());
        reverse(arr.begin(),arr.end());
        if(n==1)
        {
            cout<<1<<endl;
            continue;
        }

        if(minv==0)
        {

        for(int i=n-2;i>=0;i--)
        {
            //arr.pop_back();
            //minv=*min_element(arr.begin(),arr.end());
            if(arr[i]==arr[i+1]+1 || arr[i]==arr[i+1])
            {
                if(i==0)
                {
                    cout<<arr[i]+1<<endl;
                    break;
                }
                else
                {
                    continue;
                }
            }
            else{
                cout<<arr[i+1]+1<<endl;
                break;
            }

        }

        }
        else if(minv>0){

            
            for(int i=n-2;i>=0;i--)
            {


                if(arr[i]-minv==arr[i+1]-minv+1 || arr[i]-minv==arr[i+1]-minv )
                {
                if(i==0)
                {
                    cout<<arr[i]-minv+1<<endl;
                    break;
                }
                else
                {
                    continue;
                }
            }
            else{
                cout<<arr[i+1]-minv+1<<endl;
                break;
            }
            }

        }
        else{
            for(int i=0;i<n;i++)
            {
                if(arr[i]<0)
                {


                    x=i;
                    break;

                }
                
            }
            if(x!=0)
            {
                for(int i=x;i<n;i++)
                {
                    if(arr[i-1]-1!=arr[i])
                    
                        minv=arr[i-1];
                        break;
                    }
                }
            }

            
            for(int i=arr.size()-2;i>=0;i--)
            {


                if(arr[i]-minv==arr[i+1]-minv+1 || arr[i]-minv==arr[i+1]-minv )
                {
                if(i==0)
                {
                    cout<<arr[i]-minv+1<<endl;
                    break;
                }
                else
                {
                    continue;
                }
            }
            else{
                cout<<arr[i+1]-minv+1<<endl;
                break;
            }
            }

        }
        

    }




