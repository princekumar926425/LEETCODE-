class Solution {
public:
bool isdigit(int n){
    //0 s e9
    return(n>='0'&&n<='9');
}
    string replaceDigits(string s) {
        string ans="";
        int n=s.size();
        for(int i=0;i<n;i++){
            if(isdigit(s[i])){
                char ch=s[i-1];
                ch+=(s[i]-'0');
                ans.push_back(ch);//ascii value
            }
            else{
                ans.push_back(s[i]);
            }
        }
        return ans;
    }
};