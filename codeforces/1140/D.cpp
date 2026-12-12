#include <bits/stdc++.h>

using namespace std;

bool opposite(char prevm, char newm){
    if((prevm == 'L' && newm == 'R' )||(prevm =='R' && newm == 'L') )
        return 1;
    if((prevm == 'U' && newm == 'D' )||(prevm =='D' && newm == 'U') )
        return 1;
    
    return 0;
}

void solve(){
    int n, on_this_line=1;
    long long score = 0;
    char prev_move, new_move;
    cin>>n>>prev_move;
    for(int i = 1; i < n; i++){
        cin>>new_move;
        if(new_move == prev_move)
            on_this_line++;
        else{
            if(opposite(prev_move, new_move)){
                score+=on_this_line;
                on_this_line++;
            }
            else
                on_this_line = 1;
        }
        
        prev_move = new_move;
    }
    cout<<score<<'\n';
}

int main(){

    ios::sync_with_stdio(false);

    long long q;
    cin >> q;
    for(int z = 0; z<q; z++){
        solve();
    }
}