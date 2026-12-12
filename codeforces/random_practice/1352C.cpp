#include <bits/stdc++.h>

using namespace std;

void solve(){

    long long n, k, mid, score;
    cin>>n>>k;

    long long l = 1, r = 1000000000000000000;

    while(l<r){
        //cout<<mid<<'\n';
        mid = l+(r-l)/2;

        score = mid - (mid)/n;

        if(score>=k){
            r = mid;
        }else{
            l = mid+1; 
        }
    }
    //r==l
    assert(r==l);

    if(l%n == 0)
        cout<<l-1<<'\n';
    else    
        cout<<l<<'\n';


}


int main(){
    ios::sync_with_stdio(false);

    int n;
    cin>>n;
    for(int i =0; i< n; i++){
        solve();
    }
}