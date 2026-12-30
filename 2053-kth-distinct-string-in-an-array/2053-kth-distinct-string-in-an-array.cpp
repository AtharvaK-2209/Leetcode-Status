class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        vector<string> distinctString;
        map<string, int> freq;
        for(int i = 0 ; i < arr.size(); i++){
            freq[arr[i]]++;
        }
        for(int i = 0 ; i < arr.size(); i++ ){
            if(freq[arr[i]] == 1)
                distinctString.push_back(arr[i]);
        }
        if(k > distinctString.size())
            return "";
        
        return distinctString[k - 1];
    }
};