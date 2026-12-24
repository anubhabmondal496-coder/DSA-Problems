
class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int tank = 0;
        int total = 0;
        int idx = 0;
        int n = gas.size();

        for(int i = 0; i < n; i++) {
            total += gas[i] - cost[i];
            tank += gas[i] - cost[i];

            if(tank < 0) {
                idx = i + 1;
                tank = 0;
            }
        }

        if(total < 0) return -1;

        return idx;
    }
};
