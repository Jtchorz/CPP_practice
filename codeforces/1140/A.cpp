#include <bits/stdc++.h>

using namespace std;

void solve(){
    int n, k, res = 30;
    cin>>n;
    for (int i = 0; i<n; i++){
        cin>>k;
        if(k%3 != 2)
            res = min(res, k);
    }
    if(res == 30)
        cout<<-1<<'\n';
    else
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