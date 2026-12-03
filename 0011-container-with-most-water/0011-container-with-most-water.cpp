class Solution {
public:
    int maxArea(vector<int>& height) {
        int low = 0;
        int high = height.size() - 1;
       
        int  vol = 0;
        while(low < high)
        { 
             int bredth = high  - low;
            int h = min(height[low],height[high]);
            int  area  = h*bredth;
            vol = max(vol, area);
            if(height[low]<height[high]){
                low++;
            }
            else
            {
                high--;
            }
        }
         return vol;

    }
};