#include<iostream>

using namespace std;

int main()
{
 long int m,n,v[300000],i,j,mx=0,sum;

 cin>>n>>m;
 for(i=0;i<n;i++){
   cin>>v[i];
  }
 sum=0;
 j=0;
 i=0;
  while(i<n){
    sum+=v[i];
    while(j<i && sum>m){
        sum-=v[j];
        j++;
    }
    if(sum<=m && mx<sum){
       mx=sum;
       if(mx==m)
            break;
      }
      ++i;

  }

  cout<<mx;
  return 0;
}
