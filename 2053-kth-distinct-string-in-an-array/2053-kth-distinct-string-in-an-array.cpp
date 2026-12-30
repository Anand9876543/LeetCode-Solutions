class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> a;
        for(string s:arr){
            a[s]++;
        }
        
        vector<string> x;
        for(string s: arr){
            if(a[s]==1){
                x.push_back(s);
            }
            if(x.size()>=k) {return x[k-1];}
        }
        
        return "";
    }
};