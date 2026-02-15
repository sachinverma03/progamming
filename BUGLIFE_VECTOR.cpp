#include<iostream>
#include<vector>

using namespace std;

bool colourGraph(int clrarr[2001], vector<int> bugRelation[2001], int prbg, int prclr){
    int i;
    bool isTwocolour;
    if(clrarr[prbg]!=0 && clrarr[prbg]!=prclr){
            return false;
        }

    else if(clrarr[prbg]!=0)
        return true;
    else{
        clrarr[prbg]=prclr;
        isTwocolour=true;
        for(i=0;i<bugRelation[prbg].size();i++)
        {
             if(!colourGraph(clrarr, bugRelation, bugRelation[prbg][i], -prclr)){
                isTwocolour=false;
                break;
             }

        }
        return isTwocolour;

    }


}
int main(){
    vector<int> bugRelation[2001];
    int nt, nbg,i,j,nrl,ct=0,crl,bg1,bg2, clrarr[2001],clri,prclr;
    bool isSuspicious;
    cin>>nt;
    while(ct<nt){
        cin>>nbg>>nrl;
        for(i=1;i<=nbg;i++){
            clrarr[i]=0;
            bugRelation[i].clear();
        }
        crl=0;
        while(crl<nrl){
            cin>>bg1>>bg2;
            bugRelation[bg1].push_back(bg2);
            bugRelation[bg2].push_back(bg1);
            crl++;
        }
        prclr=1;
        isSuspicious=false;
        for(clri=1;clri<=nbg;clri++){
            if(clrarr[clri]==0){
                if(!colourGraph(clrarr, bugRelation, clri, 1)){
                   isSuspicious=true;
                   break;
                }
            }
        }
        cout<<"Scenario #"<<ct+1<<":"<<endl;
        if(isSuspicious)
            cout<<"Suspicious bugs found!"<<endl;
        else
            cout<<"No suspicious bugs found!"<<endl;
        ct++;
    }

}
