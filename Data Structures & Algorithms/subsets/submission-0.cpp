class Solution {
public:

    void recurse(int i, vector<int>& res , vector<vector<int>>& ans, vector<int>& nums){
        if(i==nums.size()){
            ans.push_back(res);
            return;
        }

        res.push_back(nums[i]);
        recurse(i+1,res,ans,nums);
        res.pop_back();
        recurse(i+1,res,ans,nums);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> res;

        recurse(0, res, ans, nums);
        return ans;
    }
};
