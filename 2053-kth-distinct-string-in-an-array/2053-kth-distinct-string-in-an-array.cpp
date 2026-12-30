class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> a;
        for(string s:arr){
            a[s]++;
        }
        
        int count=0;
        for(string s: arr){
            if(a[s]==1){
                count++;
                if(count==k){
                    return s;
                }
            }
        }
        
        return "";
    }
};