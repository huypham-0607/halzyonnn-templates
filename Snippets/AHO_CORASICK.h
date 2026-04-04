const int SIG = 26;

int sz = 1;
int len[N], to[N][SIG], lnk[N], term[N];
 
void add_str(string s) {
    int cur = 0;
    for (auto c: s) {
        int idx = c-'a';
        if (!to[cur][idx]) {
            to[cur][idx] = sz++;
            len[to[cur][idx]] = len[cur]+1;
        }
        cur = to[cur][idx];
    }
    term[cur] = cur;
}
 
void push_link() {
    queue<int> q;
    q.push(0);
    while (!q.empty()){
        int u = q.front(); q.pop();
        int p = lnk[u];
        if (!term[u]) term[u] = term[p];
        for (int idx = 0; idx < SIG; idx++){
            if (to[u][idx]) {
                lnk[to[u][idx]] = (u) ? to[p][idx] : 0;
                q.push(to[u][idx]);
            }
            else {
                to[u][idx] = to[p][idx];
            }
        }
    }
}