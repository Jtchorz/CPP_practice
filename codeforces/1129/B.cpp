#include <algorithm>
#include <iostream>
#include <map>
#include <limits>

#define LONG_MAX numeric_limits<long long>::max()

using namespace std;

int main(){

    ios::sync_with_stdio(false);

    long long q, n;
    cin >> q;
    for(int z = 0; z<q; z++){
        long long mini = LONG_MAX;
        long long temp;
        cin>>n;
        for(int i = 0; i<n; i++){
            cin>>temp;
            mini= min(mini, temp);
        }
        if(mini < n)
            cout<<n<<'\n';
        else
            cout<<"0\n";
           
        /*for(const auto& [key, value] : m)
            cout << '[' << key << "] = " << value << "; ";
        cout <<'\n';*/

    }
}