class Solution {
public:

     int canEat(int mid, int h, vector<int> piles){
        long long int hours = 0;
        for(int i=0;i<piles.size();i++){
        //     hours+=(piles[i]+mid-1)/mid;
       
        hours += piles[i] / mid;            // full hours
        if (piles[i] % mid != 0) hours++;
        }   // one more for the leftover
        return hours<=h;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
    //  each pile has piles[i] banana
    //  total h hours we have
    //  decide the rate of eating
    //  min rate possible is 1 banana per hour
    //  max rate possible is highest number present in the vector


    //  so from min rate to max rate we check whether eating all is possible for the lowest possible


   

     int low =1;
     int high = *max_element(piles.begin(),piles.end());
     int ans;
     while(low<=high){
        int mid = high + (low-high)/2;

        if(canEat(mid, h, piles)){
            ans = mid;
            high = mid-1;
        }
        else {
            low = mid+1;
        }
     }

     return ans;


    }
};
