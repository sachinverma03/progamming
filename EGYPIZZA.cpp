#include<iostream>

using namespace std;
int main(){
    char by;
    int nfr, nume, denume, qtr=0, half=0, thrqtr=0, pizqty=0;

    cin>>nfr;
    while(nfr--){
        cin>>nume>>by>>denume;
        if(denume==4){
                if(nume==3)
                    thrqtr++;
                else
                    qtr++;
        }
        else
            half++;
    }
    pizqty+=thrqtr;
    qtr-=thrqtr;
    pizqty+=(half/2);
    if(half%2){
        pizqty++;
        qtr-=2;
    }
    if(qtr>0){
        pizqty+=qtr/4;
        if(qtr%4)
            pizqty++;
    }

    pizqty++;
    cout<<pizqty;
}
