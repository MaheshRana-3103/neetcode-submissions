class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        int n=hand.size();
        map<int,int>mp;
        for(int i=0;i<n;i++){
            mp[hand[i]]++;
        }
        for(auto i:mp){
            int v = i.first;int c = i.second;
            if(c==0)continue;

            for(int k=0;k<groupSize;k++){
                if(mp[k+v]<c){
                    return false;
                }
                mp[k+v]-=c;
            }
        }
        return true;
    }
};
