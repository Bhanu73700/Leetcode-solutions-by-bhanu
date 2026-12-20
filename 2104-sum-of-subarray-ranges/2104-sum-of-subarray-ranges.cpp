class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
       int n = nums.size();
       long long sum = 0; 
       
       int i = 0;
       while(i<n){
        int j = i;
        int mini = nums[i];
        int maxi = nums[i];
        while(j<n){
            mini = min(mini,nums[j]);
            maxi = max(maxi,nums[j]);
            sum += (long long) maxi - mini;
            
            j++;
       } 
       i++;
       }
       
       return sum;
    }
};