#include<iostream>

using namespace std;

void addMinDist(int i, int j, int prsntDist, int minDist[][200], bool vis[][200], int dngn[][200]);

int main(){

    int dngn[200][200], m, n, k, a, b, t, minDist[200][200], i, j, prsnti, prsntj, prsntDist;
    bool vis[200][200];

    cin>>k;

    while(k--){
        cin>>m>>n;

        for(i=0;i<m;i++)
        {
            for(j=0;j<n;j++){
                cin>>dngn[i][j];
                minDist[i][j] = 99999999;;
                vis[i][j] = false;
            }

        }

        cin>>a>>b>>t;

        minDist[0][0] = dngn[0][0];
        vis[0][0] = true;
        prsnti = 0;
        prsntj = 0;
        prsntDist = dngn[0][0];

        while(!vis[a-1][b-1]){
            if(prsnti<m-1)
                addMinDist(prsnti+1, prsntj, prsntDist, minDist, vis, dngn);
            if(prsnti>0)
                addMinDist(prsnti-1, prsntj, prsntDist, minDist, vis, dngn);
            if(prsntj<n-1)
                addMinDist(prsnti, prsntj+1, prsntDist, minDist, vis, dngn);
            if(prsntj>0)
                addMinDist(prsnti, prsntj-1, prsntDist, minDist, vis, dngn);

            prsntDist=99999999;
            for(i=0;i<m;i++){
                 for(j=0;j<n;j++){
                    if(!vis[i][j] && minDist[i][j] <= prsntDist){
                        prsntDist = minDist[i][j];
                        prsnti = i;
                        prsntj = j;
                    }
                 }
            }

            vis[prsnti][prsntj]=true;

        }

        if(minDist[a-1][b-1] > t)
            cout<<"NO"<<endl;
        else{
            cout<<"YES"<<endl;
            cout<<t-minDist[a-1][b-1]<<endl;
        }


    }


}

void addMinDist(int i, int j, int prsntDist, int minDist[][200], bool vis[][200], int dngn[][200]){
    if(!vis[i][j]){
        minDist[i][j] = (minDist[i][j]<(prsntDist+dngn[i][j]))?minDist[i][j]:prsntDist+dngn[i][j];
    }
}

