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
       int j=heights.size()-1;
       int area =0;
       int maxArea = 0;
       while(i<j){
        area = min(heights[j],heights[i])*(j-i);
        maxArea = max(area,maxArea);
        if(heights[i]<=heights[j]) i++;
        else if(heights[j]<heights[i]) j--;

       }

        return maxArea;
       
    }
};
