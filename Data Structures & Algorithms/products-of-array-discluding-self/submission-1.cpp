class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> prefix(nums.size(),0);
        vector<int> suffix(nums.size(),0);

        int px = 1;
        int sx = 1;
        
        for(int i=0;i<nums.size();i++){
            if(i!=0){
                px*=nums[i-1];
                prefix[i]=px;
            }
            else prefix[i]=1;
        }
        for(int j=nums.size()-1;j>=0;j--){
            if(j!=nums.size()-1){
                sx*=nums[j+1];
                suffix[j]=sx;
            }
            else suffix[j]=1;
        }

        vector<int> res(nums.size());
        for(int i=0;i<nums.size();i++){
            res[i] = prefix[i]*suffix[i];
        }
        return res;
    }
};
