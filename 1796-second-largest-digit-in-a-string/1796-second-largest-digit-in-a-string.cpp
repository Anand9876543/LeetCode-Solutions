class Solution {
public:
    int secondHighest(string s) {
        int first=-1,sec=-1;
        for(char c: s){
            if(isdigit(c)){
                if(first<(c-'0')){
                    sec=first;
                    first=c-'0';
                }else if(sec<(c-'0')&&(c-'0')<first){
                    sec=c-'0';
                }
            }
        }
        return sec;
    }
};