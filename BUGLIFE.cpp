#include<iostream>

using namespace std;

bool isSubGraphTwoColor(int bgmtr[][200], int nbg, int colorArr[], int presentBug, int presentColor){
    int i,j;
    for(i=0;i<nbg;i++){
                        cout<<colorArr[i]<<"         ";
                    }
    if(colorArr[presentBug]!=0 && colorArr[presentBug]!=presentColor)
        return false;
    colorArr[presentBug]=presentColor;

    for(i=0;i<nbg;i++){
        if(bgmtr[presentBug][i]==1)
            {
                bgmtr[presentBug][i]=-1;
                bgmtr[i][presentBug]=-1;
                 if(!isSubGraphTwoColor(bgmtr, nbg, colorArr, i, -presentColor))
                    return false;
            }
    }

    return true;
}

bool isTwoColour(int bgmtr[][200], int nbg)
{
    int colorArr[2000];
    int icl;

    for(icl=0;icl<nbg;icl++){
        colorArr[icl]=0;
    }
    icl=0;
    while(icl<nbg){
        if(colorArr[icl]==0){
            if(!isSubGraphTwoColor(bgmtr, nbg, colorArr, icl, 1))
            {
                    for(icl=0;icl<nbg;icl++){
                        cout<<colorArr[icl]<<"         ";
                    }

                return false;
            }
        }
        icl++;
    }

        for(icl=0;icl<nbg;icl++){
        cout<<colorArr[icl];
    }
    return true;
}

int main(){
    int nsc, nbg, nintr, bg1, bg2;
    int bgmtr[2000][200], clrArr[2000];
    int isc=0, iintr;

    cout<<true;
    cin>>nsc;

    while(isc<nsc){
        cin>>nbg>>nintr;
        iintr=0;
        while(iintr<nintr){

            cin>>bg1>>bg2;
            bgmtr[bg1-1][bg2-1]=1;
            bgmtr[bg2-1][bg1-1]=1;
            iintr++;
        }
        cout<<endl<<isTwoColour(bgmtr, nbg)<<endl;
        isc++;
    }

}



