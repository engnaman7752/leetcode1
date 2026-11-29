class Dsu {
public:
    vector<int> parent;
    vector<int> size;
    Dsu(int n) {
        parent.resize(n);
        size.assign(n, 1);
        for (int i = 0; i < n; i++)
            parent[i] = i;
    }

    int findUltiPar(int x) {
        if (parent[x] == x)
            return x;
        return parent[x] = findUltiPar(parent[x]);
    }
    bool findUnion(int x, int y) {
        int pv = findUltiPar(x);
        int pu = findUltiPar(y);
        if (pv == pu)
            return true;
        if (size[pv] > size[pu])
            swap(pv, pu);
        parent[pv] = pu;
        size[pu] += size[pv];
        return true;
    }
};
class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                                vector<vector<int>>& requests) {
        vector<bool> ans;
        Dsu d(n);

        for (auto& v : requests) {
            int px = d.findUltiPar(v[0]);
            int py = d.findUltiPar(v[1]);

            if (px == py) {
                ans.push_back(true);
                continue;
            }

            bool flag = true;
            for (auto& r : restrictions) {
                int pa = d.findUltiPar(r[0]);
                int pb = d.findUltiPar(r[1]);
                if ((pa == px && pb == py) || (pa == py && pb == px)) {
                    flag = false;
                    break;
                }
            }

            if (flag) {
                d.findUnion(px, py);
            }
            ans.push_back(flag);
        }
        return ans;
    }
};