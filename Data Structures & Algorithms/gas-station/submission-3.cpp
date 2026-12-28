class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {    
        int gasA  = accumulate(gas.begin(),gas.end(),0);
        int costA  = accumulate(cost.begin(),cost.end(),0);
        if(gasA-costA<0)return -1;
        int idx = 0;
        int res = 0;
        for(int i=0;i<cost.size();i++){
            res+=(gas[i]-cost[i]);
            if(res<0){res=0;idx=i+1;}
        }
        return idx;
    }
};
