class DSU{
    public:
    vector<int>parent;
    vector<int>size;
    DSU(int n){
        parent.resize(n);
        size.assign(n,1);
        for(int i=0;i<n;i++){
            parent[i]=i;
        }
    }
    int findUltiPar(int u){
        if(parent[u]==u)return u;
        return parent[u]=findUltiPar(parent[u]);
    }
    void findUnion(int u,int v){
        int pu=findUltiPar(u);
        int pv=findUltiPar(v);
        if(pu==pv)return;
        if(size[pu]<size[pv])swap(pu,pv);
        parent[pv]=parent[pu];
        size[pu]+=size[pv];
        return;
    }
    
};
class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();
        DSU d(n);
        for(auto e:pairs){
            int u=e[0];
            int v=e[1];
            d.findUnion(u,v);
        }
        vector<string>v(n,"");
        for(int i=0;i<n;i++){
            int k=d.findUltiPar(i);
            v[k]+=s[i];
            cout<<k<<endl;
        }
         for(int i=0;i<n;i++){
            sort(v[i].rbegin(),v[i].rend());
        }
        string ans="";
         for(int i=0;i<n;i++){
           int k=d.findUltiPar(i);
           ans+=v[k].back();
           v[k].pop_back();
        }
        return ans;

    }
};