#include<iostream>
#include<map>

using namespace std;

int main(){
    int n;

    long long int sz, count47, s, i;
    long long int li;
    map<long long int, long long int> sm;

    cin>>n;

    while(n>0){

        s = 0;
        count47 = 0;
        sm.clear();

        sm[0] = 1;
        cin>>sz;

        for(i=0; i<sz; i++){
            cin>>li;
            s = s + li;

            if(sm.count(s-47))
                count47 = count47 + sm[s-47];
            if(!sm.count(s))
                sm[s] = 0;
            sm[s] += 1;
            //sm[]
        }

        cout<<count47<<endl;


        n--;
    }
}
