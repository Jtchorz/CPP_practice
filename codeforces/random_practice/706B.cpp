#include <bits/stdc++.h>

using namespace std;

//original alg used to find the first element that fit
//we are trying to find the last element that fits

//shoot in th middle, if it fits, then we can move l to it
//if it doesn't, then we move r to it we don't need to move it to -1 as this will change nothing essentially

//because l + 1 is there to move the last piece if they are right next to each other

//so let's change this up, by adding 1 to mid in the case of them being right next to each other we can move l to the right spot
//and if not r -1

//because in the case that they are next to each other mid will always fall onto the lower one
//and in this case it will always be chillin, so we make it fall on the upper one to check if that is correct

//basically our invariant is that l always point to a correct element

int bin_search(int m, vector<int>& x){
    int l = 0, r = x.size()-1, mid;

    while(l<r){
      //  cout<<"stuck";
        mid = l + (r-l)/2 + 1; 
        if(x[mid]<=m)
            l = mid;
        else
            r = mid - 1;
    }

    if(x[l]<=m)
        return l;
    else
        return r;
    

}


int main(){
    ios::sync_with_stdio(false);

    int n, q, m;
    cin>>n;
    vector<int> x(n+1);

    x[0]=0;

    for(int i  = 1; i<= n; i++)
        cin>>x[i];

    sort(x.begin(), x.end());

    cin>>q;

    for(int i = 0; i<q; i++){
        cin>>m;
        cout<<bin_search(m, x)<<'\n';

    }

}