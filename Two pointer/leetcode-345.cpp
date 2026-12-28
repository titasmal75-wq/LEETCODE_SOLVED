class Solution {
public:
    string reverseVowels(string s) {

        unordered_set<char> si {'A' , 'a' , 'E' , 'e' , 'I' , 'i' , 'O' , 'o' , 'U' , 'u'};
        

        int l = 0 , r = s.size()-1;

        while(l <= r){
            

            if(si.find(s[l]) != si.end() && si.find(s[r]) != si.end()){
                swap(s[l] , s[r]);
                l++;
                r--;
            }

            else if(si.find(s[l]) == si.end()) l++;
            else  r--;
        }

        return s;
    }
};