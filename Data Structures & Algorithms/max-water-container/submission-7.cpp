class Solution {
public:
    int maxArea(vector<int>& heights) {
       //brute force
    //    int area =0;
    //    int maxArea = 0;
    //    for(int i=0;i<heights.size();i++){
    //      for(int j=i+1;j<heights.size();j++){
    //             area = min(heights[i],heights[j])*(j-i);
    //             maxArea = max(area,maxArea);
    //      }
         
    //    } 
    //    return maxArea;


       //optimal 2 pointer
       int i=0;
        int j= heights.size()-1;
        int maxVol = 0;
        int vol=0;

        while(i<j){
            vol = (j-i)*min(heights[i],heights[j]);
            maxVol=max(vol,maxVol);
            heights[i]<heights[j]?i++:j--;
        }
        return maxVol;
       
    }
};
