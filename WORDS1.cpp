#include<iostream>
#include<string>

//Euler path problem
using namespace std;

void dfs(int vertex, bool visited[26], int adj[][26]){
    int i;
    visited[vertex]=true;
    for(i=0;i<26;i++){
        if(adj[vertex][i]==1&&visited[i]==false)
            dfs(i,visited,adj);
    }
}
int main(){

    int it=0,t,ip,np,a[26],ai,aj,extrst,extren,adj[26][26],nodecount;
    string strp;
    bool visited[26];
    cin>>t;

    while(it<t){
        cin>>np;

        //cleanup
        for(ai=0;ai<26;ai++){
            a[ai]=0;
            visited[ai]=false;
            for(aj=0;aj<26;aj++)
                adj[ai][aj]=0;
        }

        ip=0;

        while(ip<np){
            cin>>strp;
            a[strp[0]-'a']++;//represents out edge for 's' in spoj
            a[strp[strp.length()-1]-'a']--;//represents in edge for 'j' in spoj
            adj[strp[0]-'a'][strp[strp.length()-1]-'a']=1;
            adj[strp[strp.length()-1]-'a'][strp[0]-'a']=1;
            visited[strp[strp.length()-1]-'a']=true;
            visited[strp[0]-'a']=true;//represent nodes i.e. joining alphabets a,c,e in case of abc,cde
            ip++;
        }
        extrst=0;
        extren=0;
        for(ai=0;ai<26;ai++){
            if(a[ai]>0)
                extrst+=a[ai];
            if(a[ai]<0)
                extren+=a[ai];
        }
        if(extrst>1||extren>1)//sum of all in and out should be atmost 1 respectively
            cout<<"The door cannot be opened."<<endl;
        else{//check for disconnected graph example: ab, bc, mn,nm
                nodecount=0;
                for(ai=0;ai<26;ai++){
                    if(visited[ai])
                        nodecount++;//count nodes i.e. distinct joining alphabets
                    visited[ai]=false;//cleared to be reused in dfs

                }
                dfs(strp[0]-'a',visited,adj);

                for(ai=0;ai<26;ai++){
                    if(visited[ai])
                        nodecount--;
                }
                if(nodecount>0)
                    cout<<"The door cannot be opened."<<endl;
                else
                    cout<<"Ordering is possible."<<endl;

        }
        it++;
    }

}
