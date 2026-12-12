class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(g.begin(),g.end());
        sort(s.begin(),s.end());
        int child=0;
        int cooki=0;
        while(child<g.size()&&cooki<s.size()){
            if(s[cooki]>=g[child]){
                child++;
            }
            cooki++;
        }
        return child;
    }
};