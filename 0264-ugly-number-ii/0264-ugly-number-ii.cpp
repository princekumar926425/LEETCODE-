class Solution {
public:
    int nthUglyNumber(int n) {

        priority_queue<long long,
                       vector<long long>,
                       greater<long long>> pq;

        unordered_set<long long> st;

        pq.push(1);      //(1)
        st.insert(1);    // {1} -> ugly number

        long long curr = 1;

        while (n--) {

            curr = pq.top(); // heap me jo sbse chota ugly no. hai
            pq.pop();        // usko nikal do

            long long a = curr * 2; // 1*2=2
            long long b = curr * 3; // 1*3=3
            long long c = curr * 5; // 1*5=5

            // heap -> [2,3,5]

            if (st.find(a) == st.end()) {
                st.insert(a); 
                pq.push(a);   
            }

            if (st.find(b) == st.end()) {
                st.insert(b);
                pq.push(b);   
            }

            if (st.find(c) == st.end()) {
                st.insert(c); 
                pq.push(c);   
            }

            // curr=2
            // a=4 b=6 c=10
            // heap -> [3,4,5,6,10]

            // curr=3
            // a=6 b=9 c=15

            
        }

        return curr; 
    }
};