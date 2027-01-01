class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> map;

        int n ; int m;
        n = s.length();
        m = t.length();

        if(n!=m) return false;

        for(auto word : s){
            map[word]++;
        }

        for(auto word : t){
            if(map[word]==0) return false;
            map[word]--;
        }

        // for(auto x : map){
        //     if(x.second != 0) return false;
        // }

        return true;
    }
};
