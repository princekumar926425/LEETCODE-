class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>pref(n+1,0);
         for(int i=0;i<n;i++){
            int v=lights[i];
            if(v>0){
                int l=max(0,i-v);
                int r=min(n-1,i+v);
                pref[l]+=1;
                pref[r+1]-=1;
            }
         }
            vector<int>lit(n,0);
            int currlit=0;
            for(int i=0;i<n;i++){
                currlit+=pref[i];
                if(currlit>0){
                    lit[i]=1;//bulb on hai
                }
            }
            int extrabulb=0;
            int i=0;
            while(i<n){
                if(lit[i]==0){
                    extrabulb++;
                    i+=3;
                }
                else{
                    i++;
                }
            }
           
         
        return extrabulb; 
    }
};