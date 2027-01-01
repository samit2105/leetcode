class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        unordered_set<char>st;
        for(auto ch:jewels) st.insert(ch);
        int cnt=0;
        for(int i=0;i<stones.size();i++){
            if(st.find(stones[i])!=st.end()) cnt++;
        }
        return cnt;
    }
};