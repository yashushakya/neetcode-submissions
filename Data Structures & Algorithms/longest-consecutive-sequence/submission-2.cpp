class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());
        int ans = 0;
        for(auto &x: st){
            if(!st.count(x-1)){
                int cnt = 0;
                int num = x;
                while(st.count(num++)){
                    cnt++;
                }
                ans=max(ans,cnt);
            }            
        }
        return ans;
        
    }
};
