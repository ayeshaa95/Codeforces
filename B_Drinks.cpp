#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin>>n;
    int arr[n];
    double sum=0;;
    for(int i=0;i<n;i++)
   {
    cin>>arr[i];
   }
   for(int i=0;i<n;i++)
   {
    sum+=(double)arr[i]/100;
   }
   double a=sum/n;
   cout<<fixed<<setprecision(12);
   cout<<a*100<<endl;

    

}
