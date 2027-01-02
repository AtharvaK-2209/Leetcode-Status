class Solution {
public:
    int secondHighest(string s) {
        int n = s.length();
        int slargest = -1;
        int largest = -1;
        for(int i = 0 ; i < n ;i++){
            if(isdigit(s[i])){
                if(largest < (s[i]-'0')){
                    slargest = largest;
                    largest = s[i]-'0';
                }
                else if((s[i] - '0') > slargest && (s[i]-'0') < largest){
                    slargest = s[i] - '0';
                }
            }
        }
        return slargest;
    }
};