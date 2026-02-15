#include<iostream>

using namespace std;

int main()
{
 long int t,i,s,a[200],j,n,p;

 cin>>t;
 i=0;
 while(i<t)
 {
  cin>>n;
  a[i]=0;
  s=0;
  for(j=0;j<n;j++)
  {
   cin>>p;
   s+=p;
   if(s<=0)
    {
     a[i]+=(-s)+1;
     s=1;
    }
  }
  i++;
 }
 for(i=0;i<t;i++)
 {
  cout<<a[i]<<endl;
 }
}
