class Solution {
public:
    int bulbSwitch(int n) {
        long int count=0;
        for(long int i=1;i<=n;i++){
            if(i*i<=n){
                count++;
            }
        }
        return count;
    }
};