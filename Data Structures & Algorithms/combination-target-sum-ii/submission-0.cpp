class Solution {
public:

    int sum = 0;
    void recurse(int i,vector<vector<int>>&ans,vector<int>&res,vector<int>& candidates, int target){
        if(sum==target){
            ans.push_back(res);
            return;
        }
        if(i==candidates.size() || sum>target){
            return;
        }
        sum+=candidates[i];
        res.push_back(candidates[i]);
        recurse(i+1, ans, res, candidates, target);

        //backtrack
        res.pop_back();
        sum-=candidates[i];
        while (i+1<candidates.size() && candidates[i]==candidates[i+1]){
            i++;
        }
        recurse(i+1,ans,res,candidates, target);
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> res;
        sort(candidates.begin(), candidates.end()); 
        recurse(0,ans,res,candidates,target);
        return ans;
    }
};
