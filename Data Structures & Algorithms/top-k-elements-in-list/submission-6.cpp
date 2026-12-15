class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        //priority queue method
        // unordered_map<int,int> mp;
        // vector<int> res;
        // for(auto it:nums){
        //     mp[it]++;
        // }

        // //priority queue min heap
        // priority_queue<pair<int,int> , vector<pair<int,int>> , greater<pair<int,int>>> pq;
        // for(auto& it:mp){
        //     pq.push({it.second,it.first});
        //     if(pq.size()>k) pq.pop();
        // }

        // for(int i=0;i<k;i++){
        //     res.push_back(pq.top().second);
        //     pq.pop();
        // }
        // return res;


        //OPTIMAL METHOD BUCKET SORT
  
        unordered_map<int,int> mp;
        vector<int> res;
        vector<vector<int>> freqArr(nums.size()+1);

        //storing the frequency of occuring of each element in a map
        for(auto it:nums){
            mp[it]++;
        }

        //keeping the freq as index i and value as the
        // list of number which occurs i times
        for(auto it:mp){
            freqArr[it.second].push_back(it.first);
        }

        for(int i= freqArr.size()-1;i>=0;i--){
            for(auto n : freqArr[i]){
                res.push_back(n);
            }
            if(res.size()==k) return res;
        }

        return res ;



    }
};
