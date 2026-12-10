class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        if(nums.size()<3) return {};
        set<vector<int>> st;
        sort(nums.begin(),nums.end());
        vector<vector<int>> ans;
        

        for(int i=0;i<nums.size()-2;i++){
            int r= nums.size()-1;
            int l = i+1;
            while(l<r){
                int sum = nums[i] + nums[l]+nums[r];
                if(sum==0 && !st.count({nums[i],nums[l],nums[r]})){
                    st.insert({nums[i],nums[l],nums[r]});
                     ans.push_back({nums[i],nums[l],nums[r]});
                }
                else if(sum<0){
                    l++;
                }else{
                    r--;
                }
            }
        }
        return ans;

        
    }
};
