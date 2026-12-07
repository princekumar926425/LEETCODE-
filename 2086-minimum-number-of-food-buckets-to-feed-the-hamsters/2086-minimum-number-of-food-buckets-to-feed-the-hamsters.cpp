class Solution {
public:
      
    int minimumBuckets(string hamsters) {
        // case 1->  ek hamseters hai
        // either h indicates i and . indicates empty 
        // agra hmko   i ke left and right hamester   . hai simple return -1
        
        int n=hamsters.size();
        int ans=0;
        for(int i=0;i<n;i++){
            if(i > 0 && hamsters[i-1] == 'M')
                    continue;
            if(hamsters[i]=='H'){
                //right side check karlo 
                if(i+1<n && hamsters[i+1]=='.'){
                     ans++;
                     hamsters[i+1]='M';
                }
                else if(i>0 && hamsters[i-1]=='.'){
                    ans++;
                    hamsters[i-1]='M';
                }
                else{
                    return -1;
                }

            }
        }
        return ans;
        
    }
};