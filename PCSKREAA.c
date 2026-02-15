#include<iostream>
#include<map>

int main(){
    long long int i, j, max = 0, maxi;
    map<long long int, long long int> cycleLengthMap;

    map[1] = 1;
    cin>>i>>j;
    while(i<=j){
        maxi = findCycleLengthN(i, cycleLengthMap);
        if(max<maxi){
                max=maxi;
        }
        i++;
    }
}

findCycleLengthN(long long int n, map<long long int, long long int> &cycleLengthMap){
    if(map[n]!=0)
    {
        return map[n];
    }
    else if(n%2){
        map[n] = 1+(findCycleLengthN(n/2, cycleLengthMap));
    }
    else
        map[n] = 1+(findCycleLengthN((3*n)+1, cycleLengthMap));
    return map[n];
}

