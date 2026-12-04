// class Solution {
// public:
//     vector<vector<string>> groupAnagrams(vector<string>& strs) {
//         vector<vector<string>> ans;
//         unordered_map<string, vector<string>> mp;
//         for(int i=0;i<strs.size();i++){
//             string s = strs[i];
//             sort(strs[i].begin(),strs[i].end());
//             mp[strs[i]].push_back(s);
//         }

//         for(auto it:mp){
//             ans.push_back(it);
//         }

//         return ans;
//     }
// };


class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mp;
        vector<vector<string>> res;
        for(int i=0;i<strs.size();i++){
            string s = strs[i];
            sort(strs[i].begin(),strs[i].end());
            mp[strs[i]].push_back(s);
        }

        for(auto it: mp){
            res.push_back(it.second);
        }
        return res;
    }
};