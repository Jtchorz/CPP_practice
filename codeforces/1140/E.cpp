#include <bits/stdc++.h>

using namespace std;

void solve(){//TODO
    int n, mx=0, my=0;
    cin>>n;
    vector<pair<int,int>> inp(n);
    for(int i = 0; i< n; i++){
        cin>>inp[i].first>>inp[i].second;
        mx = max(mx, inp[i].first);
        my = max(my, inp[i].second);
    }


    vector<vector<int>> cnt(mx+1, vector<int>(my+1)); //because full of ints initialized to 0
    vector<vector<int>> dp(mx+1, vector<int>(my+1));
    for(int i = 0; i<n; i++){

        cnt[inp[i].first][inp[i].second]++;
    }

    for(int i = 1; i <=mx; i++){
        for(int j = 1; j <=my; j++){
         //   cerr<<"HERE"<<'\n';
            dp[i][j] = max(dp[i-1][j], dp[i][j-1]);
            dp[i][j]+=cnt[i][j];
        }
    }

    cout<<dp[mx][my]<<'\n';
    
}

int main(){

    ios::sync_with_stdio(false);

    long long q;
    cin >> q;
    for(int z = 0; z<q; z++){
        solve();
    }
}