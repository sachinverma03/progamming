#include<iostream>
#include<map>

using namespace std;

long long int findCycleLengthN(long long int n, map<long long int, long long int> &cycleLengthMap);
int main(){
    long long int i, j, maxLength, cycleLengthN, beg, endc;

    while(cin>>i>>j){
        map<long long int, long long int> cycleLengthMap;

        maxLength = 0;
        cycleLengthMap[1] = 1;
        if(i<=j){
            beg = i;
            endc = j;
        }
        else{
            beg = j;
            endc = i;
        }
        while(beg<=endc){
            cycleLengthN = findCycleLengthN(beg, cycleLengthMap);
            if(maxLength<cycleLengthN){
                    maxLength=cycleLengthN;
            }
            beg++;
        }
        cout<<i<<" "<<j<<" "<<maxLength<<endl;
    }

}

long long int findCycleLengthN(long long int n, map<long long int, long long int> &cycleLengthMap){
    if(cycleLengthMap[n]!=0)
    {
        return cycleLengthMap[n];
    }
    else if(n%2==0){
        cycleLengthMap[n] = 1+(findCycleLengthN(n/2, cycleLengthMap));
    }
    else
        cycleLengthMap[n] = 1+(findCycleLengthN((3*n)+1, cycleLengthMap));
    return cycleLengthMap[n];
}

