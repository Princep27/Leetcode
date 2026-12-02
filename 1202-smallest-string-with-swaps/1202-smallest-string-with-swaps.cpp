class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.length();
        vector<bool> vis(n,false);
        string ans(n,' ');

        vector<vector<int>> adj(n);
        for(int i=0;i<pairs.size();++i){
            int u = pairs[i][0];
            int v = pairs[i][1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        for(int i=0;i<n;++i){

            if(!vis[i]){
                queue<int> q;
                vector<int> pos;
                vector<char> pos_val;
                q.push(i);
                vis[i] = true;

                while(!q.empty()){
                    int uu = q.front();
                    pos.push_back(uu);
                    pos_val.push_back(s[uu]);
                    q.pop();
                    for(auto vv: adj[uu]){
                        if(!vis[vv]){
                            q.push(vv);
                            vis[vv] = true;
                        }
                    }
                }

                sort(pos_val.begin(),pos_val.end());
                sort(pos.begin(),pos.end());
                for(int i=0;i<pos.size();++i){
                    ans[pos[i]] = pos_val[i];
                }
            }
        }
        
        return ans;
    }
};