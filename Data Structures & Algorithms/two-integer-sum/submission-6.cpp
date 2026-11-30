class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
      unordered_map<int,int> mp;
      vector<int> idx;
    //   for(int i=0;i<nums.size();i++){
    //   }  
      for(int i=0;i<nums.size();i++){
        if(mp.find((target - nums[i]))!=mp.end()){
                idx.push_back(mp[target-nums[i]]);
                idx.push_back(i);
                
        }
        mp[nums[i]]=i;
      }
       //sort(idx.begin(),idx.end());
       return idx;
    }
};
