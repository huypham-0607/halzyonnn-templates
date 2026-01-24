/*
    | Segment Tree - Lazy Propagation |
    Desc: Range Update Range Queries in O(n*log(n)).
    Source: KawakiMeido
    State: Tested (Works with Beats)
*/

struct LazySegmentTree{
    struct Node{
        int val;
        Node(){
            val = 0;
        }
    };

    int n;
    vector<Node> IT;
    vector<int> lazy;

    void propagate(int idx){
        //Update idx*2

        //Update idx*2+1

        //Reset idx
        lazy[idx] = 0;
    }

    void comb(Node& i, Node& l, Node& r){
        //Combine func

    }

    LazySegmentTree(int _n, int a[]) {
        n = _n;
        IT.resize(n*4+10, Node());
        lazy.resize(n*4+10, 0);
        build(1,1,n,a);
    }

    void build(int idx, int l, int r, int a[]){
        if (l==r){
            //Build logic

            return;
        }

        int mid = (l+r)/2;
        build(idx*2,l,mid,a);
        build(idx*2+1,mid+1,r,a);
        comb(IT[idx],IT[idx*2],IT[idx*2+1]);
    }

    void update(int idx, int l, int r, int x, int y, int val){
        if (y < l || r < x) return;
        if (x <= l && r <= y){
            // Update logic

            return;
        }

        propagate(idx);

        int mid = (l+r)/2;
        update(idx*2,l,mid,x,y,val);
        update(idx*2+1,mid+1,r,x,y,val);
        comb(IT[idx],IT[idx*2],IT[idx*2+1]);
    }

    int getVal(int idx, int l, int r, int x, int y){
        if (y < l || r < x) return 0;
        if (x <= l && r <= y){
            // Get Logic
        }

        propagate(idx);

        int mid = (l+r)/2;
        return max(getVal(idx*2,l,mid,x,y),getVal(idx*2+1,mid+1,r,x,y));

    }

} IT;
