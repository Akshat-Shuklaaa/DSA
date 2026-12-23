class Solution {
public:
    int maxArea(vector<int>& height) {
        int max=0;
        int curr=0;
        int i = 0,j=height.size()-1;
        while(i<j){
            curr = min(height[i],height[j])*abs(i-j);
            if(curr>max){
                max = curr;
            }
            if(min(height[i],height[j])==height[i])
            {
                i++;
            }
            else{
                j--;
            }
        }
        return max;
    }
};