class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> mpp;

        for(auto& x : strs){
            string sortedString = x;
            
            sort(sortedString.begin(),sortedString.end());

            mpp[sortedString].push_back(x);
        }
        vector<vector<string>> res;
        for(auto& x : mpp){
            res.push_back(x.second);
        }

        return res;
        
    }
};
