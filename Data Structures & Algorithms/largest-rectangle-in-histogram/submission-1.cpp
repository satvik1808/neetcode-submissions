class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int> stk;

        int l=heights.size();
        int h,area,maxArea=0;
        for(int i=0;i<=l;i++){

            int curr=i==l?0:heights[i];

            if(stk.empty()){
                stk.push(i);
            }
            else{//stack not empty implied 
                while(  !stk.empty()&&(
                        heights[stk.top()]>=curr)){

                    h=heights[stk.top()];
                    stk.pop();
                    area=stk.empty()?h*i:h*(i-stk.top()-1);
                    maxArea=(maxArea>area)?maxArea:area;
                }
                stk.push(i);
            }
        }
        return maxArea;
        
    }
};
