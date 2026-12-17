class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int n = nums.size();
        nums.resize(2*n);
        int l =0;
        int curr = n;
        while(l<n){
            nums[curr++] = nums[l++];
        }
        return nums;
    }
};