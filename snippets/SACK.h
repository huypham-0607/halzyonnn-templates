/*
    | Sack |
    Desc: Calculate certain info for each subtree in n*log(n)
    Source: KawakiMeido
    State: Tested
*/


int sz[N];

void addSack(int u, int p, int val, int heavy) {
    //Sack
    
    for (auto v:adj[u]) {
        if (v==p || v==heavy) continue;
        addSack(v,u,val,heavy);
    }
}

void sack(int u, int p, int keep){
    int heavy = 0;
    for (auto v:adj[u]) {
        if (v != p && sz[v] > sz[heavy]) heavy = v;
    }

    for (auto v:adj[u]) {
        if (v==p || v==heavy) continue;
        sack(v,u,0);
    }

    if (heavy) sack(heavy,u,1);

    addSack(u,p,1,heavy);

    //Query here

    if (!keep) addSack(u,p,-1,0);
}