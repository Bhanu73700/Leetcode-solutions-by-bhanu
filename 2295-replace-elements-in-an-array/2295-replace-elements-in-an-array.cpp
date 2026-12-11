class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
       unordered_map<int,int> bha;
       for(int i=0;i<nums.size();i++){
        bha[nums[i]] = i;
       }
       for(int i=0;i<operations.size();i++){
        int oldval = operations[i][0];
        int newval = operations[i][1];

        int idx = bha[oldval];
        nums[idx] = newval;

        bha.erase(oldval);
        bha[newval] = idx;
       }
       return nums;
    }
};