#include <algorithm>
#include <iostream>
#include <limits>
#include <vector>

#define LONG_MAX numeric_limits<long long>::max()

using namespace std;

vector<int> v[500001];
int node_dis[500001];


//struct so that you can save where u came from, withour an extra array along for each eleemnt
using namespace std;
struct pairr {
    int node;
    int father;
};
//this is for a tree with two way edges
// n - root of tree (can be any in the tree)
// ve = tree where each entry is the list of the nodes this one is connected to
// value= whatever additional info you want to se on this, in this case it will give distance from root
void dfs_vector_int(int n, vector<int>* ve, int* value){
    int dis, fath;

    vector<pairr> tovisit; //vector that contains all nodes to be visited
    tovisit.clear();
    tovisit.push_back({n, n}); //put root on

    while(!tovisit.empty()){

        n=tovisit[tovisit.size()-1].node; //change this to get BFS to 0
        fath = tovisit[tovisit.size()-1].father; //where we cam from, so no inf loop
        dis=value[n]; //get depth of this node
        tovisit.pop_back();

        if(n != 1){
            for(int i = 0; i < ve[n].size(); i++){
                int son = ve[n][i];
                if(son != fath){
                    tovisit.push_back({son, n});
                    value[son]=dis+1;  //set depth for following nodes
                }
            }
        }
    }
}

int main(){

    ios::sync_with_stdio(false);

    long long q, n, m;
    cin >> q;
    for(int z = 0; z<q; z++){
        int best_len = 0;
        cin>>n>>m;

        //intake graph and handle it
        int a, b;
        for(int i = 0; i < n-1; i++){
            cin>>a>>b;
            v[a].push_back(b);
            v[b].push_back(a);
        }

        dfs_vector_int(n, v, node_dis);

        best_len = node_dis[1];
        //intake m integers and handle them
        for(int i = 0; i < m; i++){
            int temp;
            cin>>temp;
            if(node_dis[temp] + 1 > best_len)
                best_len = node_dis[temp] + 1;
        }

        cout<<best_len<<'\n';

        for(int i = 0; i<=n; i++){
            v[i].clear();
            node_dis[i] = 0;
        }
    }
}