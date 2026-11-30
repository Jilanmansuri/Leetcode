class Solution {
public:
    int countSeniors(vector<string>& details) {
        string age = "";
        int count = 0;
        for (string person : details) {
            int firstch = person[11] - '0';
            int secondch = person[12] - '0';

            if ((firstch * 10 + secondch) > 60) {
                count++;
            }
        }

        return count;
    }
};