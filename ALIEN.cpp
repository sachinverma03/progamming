#include<iostream>

using namespace std;

int main(){
    long int t,att,bt, atarr[100000], it, i,j, sumhm, sumst, minhm, mxst;

    cin>>t;
    it=0;

    while(it<t){
        cin>>att>>bt;
        for(i=0;i<att;i++)
            cin>>atarr[i];

        sumhm=0;
        sumst=0;
        minhm=0;
        mxst=0;
        i=0;
        j=0;
        while(i<att){
            sumhm+=atarr[i];
            sumst++;
            while(j<i && sumhm>bt){
                sumhm-=atarr[j];
                sumst--;
                j++;
            }

            if(sumhm<=bt && sumst>=mxst){
                if(sumst==mxst){
                    if(minhm>sumhm)
                        minhm=sumhm;
                }
                else{
                    minhm=sumhm;
                    mxst=sumst;
                }
            }
            i++;
        }

        cout<<minhm<<" "<<mxst<<endl;

        it++;
    }

}
