class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> a(101,0);
        for(int i:bulbs){
            a[i]^=i;
        }
        vector<int> res;
        for(int i:a){
            if(i!=0){
                res.push_back(i);
            }
        }
        return res;
    }
};