class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> freq;

        for(auto& x : nums){
            freq[x]++;
        }

        vector<pair<int,int>> items; //{count,number}

        for(auto& x : freq){
            items.push_back({x.second,x.first});
        }

        //sort them by decending order so that we get the largest frequnecy numbers first
        sort(items.begin(),items.end(),greater<>());

        vector<int> res;
        for(int i = 0 ; i < k ; i++){
            res.push_back(items[i].second);
        }

        return res;
    }
};
