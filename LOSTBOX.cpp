#include<iostream>
#include<math.h>

using namespace std;
//WIP
int main(){
    int t,l,h,k,w,ul1,ul2,i=0;

//w<=l,w<=h,w^2<+(l*h)/k
    cin>>t;
    while(i<t){
        cin>>l>>h>>k;
        if(k>(l*h))
            w=-1;
        else{
            ul1=(l<h)?l:h;
            ul2=sqrt((l*h)/k);
            w=(ul2>ul1)?ul1:ul2;
        }

        cout<<"Case "<<i+1<<": "<<w<<endl;
        i++;

    }
}

