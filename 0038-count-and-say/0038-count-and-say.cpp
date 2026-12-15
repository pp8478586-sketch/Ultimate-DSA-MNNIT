class Solution {
    string helper(int n) {
        if (n == 1)
            return "1";
        string temp = helper(n - 1);
        string ans;
        int j = 1;
        int count = 1;
        char prev = temp[0];
        while (j < temp.size()) {
            if (temp[j] == temp[j - 1]) {
                count++;
            } else {
                ans.push_back(count + '0');
                ans.push_back(prev);
                prev = temp[j];
                count = 1;
            }

            j++;
        }
        ans.push_back(count + '0');
        ans.push_back(prev);
        return ans;
    }

public:
    string countAndSay(int n) {
        string temp = "1";
        if (n == 1)
            return temp;
        int k = 1;
        while (k < n) {
            int j = 1;
            int count = 1;
            char prev = temp[0];
            string ans;
            while (j < temp.size()) {
                if (temp[j] == temp[j - 1]) {
                    count++;
                } else {
                    ans.push_back(count + '0');
                    ans.push_back(prev);
                    prev = temp[j];
                    count = 1;
                }

                j++;
            }
            ans.push_back(count + '0');
            ans.push_back(prev);
            temp=ans;
            k++;
        }
        return temp;
    }
};