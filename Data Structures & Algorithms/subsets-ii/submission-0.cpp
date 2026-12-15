class Solution {
public:

    void recurse(int i, vector<vector<int>>&ans, vector<int>& res, vector<int> & nums){
        if(i==nums.size()){
            ans.push_back(res);
            return;
        }

        res.push_back(nums[i]);
        recurse(i+1,ans,res,nums);

        //backtrack
        res.pop_back();
        while(i+1<nums.size() && nums[i]==nums[i+1]) i++;
        recurse(i+1,ans,res,nums);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> res;
        sort(nums.begin(),nums.end());
        recurse(0, ans,res,nums);
        return ans;
    }
};
