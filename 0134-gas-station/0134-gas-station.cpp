class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int t_gas = accumulate(gas.begin(), gas.end(),0);
        int t_cost = accumulate(cost.begin(), cost.end(),0);
        int n = gas.size();

        if (t_cost > t_gas)
            return -1;
        int result_index = 0;
        int total = 0;

        for(int i = 0; i<n; i++){
            total += gas[i] - cost[i];
            if(total < 0){
                result_index = i+1;
                total = 0;
            }
        }
        return result_index;
    }
};