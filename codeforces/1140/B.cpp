#include <bits/stdc++.h>

using namespace std;

int arr[200002];

void solve(){
    int n, temp, pos=1;
    long long res=0;
    cin>>n;

    for(int i = 1; i<=n; i++){
        cin>>temp;
        arr[temp]=i;
    }

    for(int i = n; i>=1; i--){
        res += abs(pos-arr[i]);
        pos=arr[i];
    }

    cout<<res<<'\n';

}

int main(){

    ios::sync_with_stdio(false);

    long long q;
    cin >> q;
    for(int z = 0; z<q; z++){
        solve();
    }
}