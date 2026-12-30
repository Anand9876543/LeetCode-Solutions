class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        vector<string> a;
for (string c : arr) {
    int count = 0;
    for (int i = 0; i < arr.size(); i++) {
        if (c == arr[i]) {
            count++;
        }
    }
    if (count == 1) {
        a.push_back(c);
    }
}
if (a.size() >= k)
    return a[k - 1];
return "";
    }
};