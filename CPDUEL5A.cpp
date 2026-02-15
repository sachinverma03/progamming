#include<iostream>

using namespace std;

int main(){
int n, a, i, e, fl;

cin>>n;

for(i=0;i<n;i++)
{
    fl=0;
    cin>>a;
    for(e=1;a>=2*(e*(e+2)+1);e++)
    {

      if(!(a%(e*(e+2)+1)))
      {
        cout<<"YES"<<endl;
        fl=1;
        break;
      }
    }
    if(!fl)
        cout<<"NO"<<endl;

}
}
