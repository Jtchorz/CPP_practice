#include <iostream>
using namespace std;

int n, x;
int t[200001];
int b[60005];
long long res;
int main(){

   // ios::sync_with_stdio(false);
    cin >> n;
    for(int i = 0; i<n; i++){
        for(int j = 0; j< 60005; j++)
            b[j]=0;
        res = 0;
        
        cin>>x;
        for(int j = 0; j< x; j++)
            cin>>t[j];

        for(int j = 0; j<x-4; j++){

            t[j]+=t[j+2]-t[j+4];

            res += b[t[j]+30000];
            if(j-4>=0)
                b[t[j-4]+30000]++;

            if(j-1>=0)
                if(t[j-1] == t[j])
                res++;

            if(j-3>=0)
                if(t[j-3] == t[j])
                res++;
        }

        cout <<res << '\n';
    }
}