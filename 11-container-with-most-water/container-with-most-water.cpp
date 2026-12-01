class Solution {
public:
    int maxArea(vector<int>& height) {
        int n= height.size();
        int i =0;
        int j=n-1;
        int area = 0;
        int maxArea= 0;

        while (i<j){
            if (height[i]<height[j]){
                area= height[i]*(j-i);

                i++;
            }
            else if(height[i]>height[j]){
                area= height[j]*(j-i);
                

                    j--;
            }
            else{
                if (height[i+1]<height[j-1]){
                    area= height[j]*(j-i);

                    j--;
                }
                else{
                     area= height[i]*(j-i);
                    i++;
                }
            }


            maxArea= max(maxArea, area);
        }
        return maxArea;
        
    }
};