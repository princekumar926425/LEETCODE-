class Solution {
public:
bool isvowel(char ch){
    return ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u';
}
    int maxFreqSum(string s) {
        int n=s.size();
        unordered_map<char,int>mp;
        for(int i=0;i<n;i++){
            mp[s[i]]++;
        }
        int vowel=0;
        int con=0;
        for(auto it:mp){
            if(isvowel(it.first)){
                vowel=max(vowel,it.second);
            }
            else{
                con=max(con,it.second);
            }
        }
        return vowel+con;

    }
};