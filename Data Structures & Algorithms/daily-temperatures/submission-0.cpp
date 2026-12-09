class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        
        stack<int> index_pending;
        int j;
        int n=temperatures.size();
        vector<int> result(n,0);

        for(int i=0;i<n;i++){
            while(!index_pending.empty()&&temperatures[i]>temperatures[index_pending.top()]){
                j=index_pending.top();index_pending.pop();
                result[j]=i-j;
            }
            index_pending.push(i);
        }
        return result;
    }
};