#include<iostream>

using namespace std;

int main(){
int n,a[100000],lst=-1;

cin>>n;

while(n--)
{
    cin>>a[++lst];
    if(a[lst] == -a[lst-1] && a[lst]!=0)
        lst-=2;

}
cout<<++lst;

}
