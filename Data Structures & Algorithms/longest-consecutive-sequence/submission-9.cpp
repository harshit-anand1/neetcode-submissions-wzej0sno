class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
     unordered_map<int,int> mp;
     int lengthMax = 0;
     for(auto it:nums){
        mp[it]++;
     }
     for(auto it:nums){
        //if(mp.find(it)!=mp.end()){
            int length = 0;
            if(mp.find(it+1)==mp.end()){ //should be start of sequence
            while(mp.find(it--)!=mp.end()){
                length++;
            }
            lengthMax = max(length,lengthMax);
            }
        //}
            //mp[it]++;
     }        
    return lengthMax;

    }
};
