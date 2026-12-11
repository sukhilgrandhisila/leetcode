class Solution {
public:
    int findComplement(int num) {
        string binary_number = "";
        while (num!=0) {
            binary_number =  to_string(num%2) + binary_number;
            num = num/2;
        }
        string reverse_number = "";
        for (int i = 0; i < binary_number.size() ; i++) {
            if (binary_number[i] == '0') {
                reverse_number+='1';
            } else {
                reverse_number+='0';
            }
        }
        int ans = 0;
        for (int i = reverse_number.size() - 1; i >= 0 ; i--) {
            ans += (reverse_number[i] - '0')*pow(2,reverse_number.size()-i-1);
        }
        return ans;
    }
};