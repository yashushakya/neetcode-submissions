class Solution {
public:

    int sum =0;
    void recurse(int i, vector<vector<int>>&ans, vector<int>& res, vector<int>& nums, int target){

        if(sum==target){
            ans.push_back(res);
            return;
        }

        if(i==nums.size() || sum>target){
            return;
        }

        res.push_back(nums[i]);
        sum+=nums[i];
        recurse(i, ans,res, nums, target);

        
        res.pop_back();
        sum-=nums[i];
        recurse(i+1, ans,res, nums, target);

    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> ans;
        vector<int> res;

        recurse(0, ans,res,nums,target);
        return ans;
    }
};
