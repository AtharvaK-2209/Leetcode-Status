class Solution {
public:
    string largestOddNumber(string num) {
        // int ind = -1; // will store endpoint 
        // int i ;
        // for ( i = num.length()-1; i >= 0 ; i--){
        //     if((num[i]-'0') % 2 == 1 ){ // last digit is odd
        //         ind = i;
        //         break;
        //     } 
        // }
        // i = 0;
        // while ( i <= ind && num[i]=='0'){ // skipping leading zeros
        //     i++;
        // }
        // return num.substr(i,ind-i+1);
        for(int right = num.length() - 1; right >= 0 ; right--){
            if((num[right]-'0') % 2 == 0){
                num.erase(right);
            }
            else{
                break;
            }
        }
        return num;
    }
};