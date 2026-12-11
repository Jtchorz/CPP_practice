#include <algorithm>
#include <iostream>
#include <stack>
#include <string>

using namespace std;

stack<int> mem;

int b[300001];
int n, l, res = 0;
string s;

int main(){

    ios::sync_with_stdio(false);

    cin >> n;
    for(int i = 1; i<=n; i++){
        cin >> l >> s;
        res = l;
        for(int j = 1; j<= l; j++){
            if(s[j-1] - '0' == 1)
                mem.push(j);

            if(s[j-1] - '0' == 2){
                if(!mem.empty()){
                    if(b[mem.top()] != i){
                        res--;
                        b[mem.top()] = i;
                    }
                    mem.pop();
                }
                else
                    if(b[j] != i){
                        res--;
                        b[j] = i;
                    }
            }

            if(s[j-1] - '0' == 3)
                if(b[j] != i){
                    res--;
                    b[j] = i;
                }
        }
        cout << res << '\n';
        for(int j = 1; j<= l; j++){
            if(b[j] != i){
                cout<< j << ' ';
            }
        }
        cout <<'\n';

        while(!mem.empty())
            mem.pop();
    }
}