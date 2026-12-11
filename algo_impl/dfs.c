#include <vector>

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