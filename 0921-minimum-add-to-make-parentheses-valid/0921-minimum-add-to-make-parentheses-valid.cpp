class Solution {
public:
    int minAddToMakeValid(string s) {
        int n=s.size();
        int open=0;
        int close=0;
        for(int i=0;i<n;i++){
            //agar open mila to 
            if(s[i]=='('){
                open++;
            }
            //((( agarphiche jao check krlo
           else {
            if(open>0){
                open--;
            }
            else{
                close++;
            }
        }
        }
        return open+close;
        
    }
};