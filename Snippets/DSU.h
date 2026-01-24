/*
    | Disjoint Set Union |
    Desc: Maintaining disjoint set in O(n*α(n)).
    Source: KawakiMeido
    State: Tested
*/

//DSU
//

struct DSU{
    int n;
    vector<int> parent;

    void init(int _n){
        n = _n;
        parent.resize(n+1,0);
        for (int i=1; i<=n; i++){
            parent[i] = i;
        }
    }

    int find(int x){
        return (x == parent[x])? x : parent[x] = find(parent[x]);
    }

    bool isSame(int u, int v){
        return (find(u) == find(v));
    }

    void union(int u, int v){
        int x = find(u);
        int y = find(v);
        if (x!=y){
            parent[y] = x;
        }
    }
};

