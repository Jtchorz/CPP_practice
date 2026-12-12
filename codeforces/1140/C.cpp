#include <bits/stdc++.h>

using namespace std;
string s="";

void solve(){
    long long n,x,prev,curr;
    
    bool fail = 0;

    cin>>n>>x>>prev;
   // cout<<"DEBUG: "<<n<<x<<prev<<'\n';
    s.clear();
    s.reserve(n);
    s.push_back('-');

    for(int i = 1; i < n; i++){
        cin>>curr;
        //cout<<"curr prev: "<<curr<<" "<<prev<<'\n';
        if(!fail){
            if(prev>curr){
                long long smaller, larger;
                char op1, op2;
                if(curr+x>curr*x){
                    smaller = curr*x;
                    larger = curr+x;
                    op1 = '*';
                    op2 = '+';
                }else{
                    smaller = curr+x;
                    larger = curr*x;
                    op1 = '+';
                    op2 = '*';
                }

               // cout<<"small large: "<<smaller<<" "<<larger<<'\n';

                if(smaller >= prev){
                    prev = smaller;
                    s.push_back(op1);
                }else if(larger >= prev){
                    prev = larger;
                    s.push_back(op2);
                }else{
                    fail=1;
                    s="-1";
                }


            }else{
                prev=curr;
                s.push_back('-');
            }
        }
    }

    cout<<s<<'\n';
}

int main(){

    ios::sync_with_stdio(false);

    long long q;
    cin >> q;
    for(int z = 0; z<q; z++){
        solve();
    }
}