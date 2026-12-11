#include <algorithm>
#include <iostream>

using namespace std;


int main(){

    ios::sync_with_stdio(false);

    int n, x, y, r;
    cin >> n;
    for(int i = 0; i<n; i++){
        cin >> x >> y>> r;
        cout << x << " " << y+r<<'\n';
    }
}