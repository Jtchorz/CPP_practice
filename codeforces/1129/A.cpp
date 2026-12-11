#include <algorithm>
#include <iostream>
#include <map>

using namespace std;


map<long long,long long> m;

int main(){

    ios::sync_with_stdio(false);

    long long q, n, k, t[200];
    cin >> q;
    for(int z = 0; z<q; z++){
        long long maks = 0;
        m.clear();
        cin>>n>>k;
        for(int i = 0; i < n; i++){
            cin>>t[i];
            m[t[i]]++;
            maks = max(maks, t[i]);
        }
        
        int left=0;

        for(int i = 0; i <= maks+1; i++){
            if(m[i]==0){
                cout<<i<<'\n';
                break;
            } else{
                if(left + m[i] >= k){
                    left+=m[i];
                    left-=k;
                }else{
                    cout<<i<<'\n';
                    break;
                }

            }
        }   
        /*for(const auto& [key, value] : m)
            cout << '[' << key << "] = " << value << "; ";
        cout <<'\n';*/

    }
}