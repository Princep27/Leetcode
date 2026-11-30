class Dsu{
    vector<int> par;
    vector<int> size;

    public:
    Dsu(int n){
        par.resize(n);
        size.resize(n,1);
        for(int i=0;i<n;++i) par[i] = i;
    }

    void unite(int u,int v){
        u = topParent(u);
        v = topParent(v);
        if(size[u] > size[v]){
            par[v] = u;
            size[u] += size[v];
        }else{
            par[u] = v;
            size[v] += size[u];
        }
    }

    int topParent(int u){
        if(par[u] == u) return u;
        return par[u] = topParent(par[u]);
    }
};

class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        Dsu dsu(n);
        vector<bool> ans(requests.size(),false);
        for(int i=0;i<requests.size();++i){
            int u = requests[i][0];
            int v = requests[i][1];
            int pu = dsu.topParent(u);
            int pv = dsu.topParent(v);
            if(pu == pv){
                ans[i] = true;
                continue;
            }

            bool canUnite = true;
            for(int j=0;j<restrictions.size();++j){
                int uu = restrictions[j][0];
                int vv = restrictions[j][1];
                int puu = dsu.topParent(uu);
                int pvv = dsu.topParent(vv);
                if((pu ==  puu && pv == pvv) || (pu == pvv && pv == puu)){
                    canUnite = false;
                    break;
                }
            }

            if(canUnite){
                ans[i] = true;
                dsu.unite(u,v);
            }
        }

        return ans;
    }
};