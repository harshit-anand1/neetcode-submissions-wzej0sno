class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
    set<vector<int>> st;
    for(int i=0;i<nums.size();i++){
        set<int> tpCheck;
        for(int j=i+1;j<nums.size();j++){
            int third = -(nums[i]+nums[j]);
            if(tpCheck.find(third)!=tpCheck.end()){
                vector<int> temp = {nums[i],nums[j],third};
                sort(temp.begin(),temp.end());
                st.insert(temp);
            }
            tpCheck.insert(nums[j]);
        }
    }
    vector<vector<int>> res(st.begin(),st.end());
    return res;
    

    }
};
