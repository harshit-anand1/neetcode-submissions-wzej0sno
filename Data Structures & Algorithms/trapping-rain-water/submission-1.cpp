class Solution {
public:
    int trap(vector<int>& height) {
      
      int n = height.size()-1;
      vector<int> left(n+1);
      vector<int> right(n+1);

      //greater element to right
    //   for(int i=n;i>-1;i--){

    //         while(!ger.empty() && ger.top() < height[i])ger.pop();

    //         right[i] = ger.empty()?INT_MAX:ger.top();
    //         ger.push(right[i]);
    //   }
    right[n] = height[n];
    for(int i=n-1;i>-1;i--){
        right[i]= max(height[i],right[i+1]);
    }


    left[0] = height[0];
    for( int i=1;i<=n;i++){
        left[i] = max(height[i],left[i-1]);
    }



      int sum = 0;
      //sum
      for(int i=0;i<=n;i++){
        sum += min(left[i], right[i]) - height[i];
      }

      return sum;
    }
};
