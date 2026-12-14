class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> res;
        unordered_map<int,int> mp;
        for(auto it :nums){
            mp[it]++;
        }

        vector<pair<int,int>> arr;

        for(const auto it:mp){
            arr.push_back({it.second,it.first});
        }
        sort(arr.begin(),arr.end());

        
       for (int j = 0; j < k; j++) {
    res.push_back(arr[arr.size() - 1 - j].second);
}

        return res;


    }
};
