class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> freq;
        
        for( int i = 0 ; i < nums.size() ; i ++){
            int diff = target - nums[i]; // Diff = Target - Current Value
            // so check if Diff exists or we have seen the needed diff in 
            // or freq map before and return the pair where possible 

            if(freq.find(diff)!= freq.end()){
                return {freq[diff],i};
            }

            freq[nums[i]]=i;
           
        }
        return {0,0};
    }
};
