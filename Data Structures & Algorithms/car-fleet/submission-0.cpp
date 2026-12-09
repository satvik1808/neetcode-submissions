class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {

    int n = position.size();

    vector<pair<int,double>> cars;          // {position, speed}
    for (int i = 0; i < n; i++) {
        cars.push_back({position[i], (double)(target-position[i])/speed[i]});
    }

    sort(cars.begin(), cars.end());      // sorts by position, smallest first

    stack<double>stk;
    for(int i=n-1;i>-1;i--){
        if(stk.empty()){
            stk.push(cars[i].second);
        }
        else{
            if(stk.top()<cars[i].second)  stk.push(cars[i].second);
        }
    }
    return stk.size(); 
    }
};
