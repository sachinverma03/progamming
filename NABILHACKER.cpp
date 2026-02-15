#include<iostream>

using namespace std;

int main(){
long int t,i,acph,bcph;
char str[1000],bc[1000],ac[1000],fnl[1000];

cin>>t;

while(t--)
{

    cin>>str;
    bcph=0;
    acph=0;
    ac[0]='\0';
    bc[0]='\0';
    for(i=0;str[i]!='\0';i++)
    {
      //  cout<<str[i]<<"\n";
        if(str[i]=='<')
        {

          if(bcph>0)
            ac[acph++]=bc[--bcph];
        }
        else if(str[i]=='>')
        {

            if(acph>0)
            bc[bcph++]=ac[--acph];
        }
        else if(str[i]=='-')
        {
            if(bcph>0)
            bcph--;
        }
        else
            bc[bcph++]=str[i];
    //    cout<<"bc="<<bc<<" "<<bcph<<endl<<"ac="<<ac<<" "<<acph<<endl;
    }
  //  cout<<bc<<" "<<ac;
    for(i=0;i<bcph;i++)
        fnl[i]=bc[i];
    acph--;
    for(acph;acph>=0;acph--)
        fnl[i++]=ac[acph];
        fnl[i]='\0';
    cout<<fnl<<endl;

}

}
