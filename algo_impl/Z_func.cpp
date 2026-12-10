#include <bits/stdc++.h>

using namespace std;

vector<int> zfunc(string s){

    int l=0, r=0;

    vector<int> res(s.size());

    for(int i = 0; i < s.size(); i++){
        if(i < r){
            res[i] = min(res[i-l], r-i);
        }

        while(i+res[i]<s.size() && s[i+res[i]]==s[res[i]]){
            res[i]++;
        }

        if(res[i] + i > r){
            r = res[i] + i ;
            l = i;
        }
    }

    return res;
    
}

int main(){
    ios::sync_with_stdio(false);
    string s;
    getline(cin, s);

    vector<int> res = zfunc(s);

    for(int n : res)
        cout<<n<<'\n';
}