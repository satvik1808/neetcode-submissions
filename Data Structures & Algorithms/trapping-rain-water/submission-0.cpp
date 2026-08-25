
class Solution {
public:
    int measure(int h,int ml,int mr)
    {
        return max(0,min(ml,mr)-h);
    }
    int trap(vector<int>& height) 
    {
        int l=height.size();
        if (l<3)return 0;
        int water=0;
        vector<int> max_R(l,0);
        vector<int> max_L(l,0);
        
        max_R[0]=0;
        max_L[l-1]=0;
        for (int i=1;i<l;i++)
        {
            max_L[i]=   max(max_L[i-1],height[i-1]);
            int rid=l-1-i;
            max_R[rid]= max(max_R[rid+1],height[rid+1]);
        }
        for (int i=0;i<l;i++)
        {
            water+=measure(height[i],max_L[i],max_R[i]);
        }
        return water;
    }
};
