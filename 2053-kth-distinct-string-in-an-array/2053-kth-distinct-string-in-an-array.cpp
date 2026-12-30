class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        int count = 0;

        for (int i = 0; i < n; i++) {
            int occurrences = 0;
            for (int j = 0; j < n; j++) {
                if (arr[i] == arr[j]) {
                    occurrences++;
                }
            }
            if (occurrences == 1) {
                count++;
                if (count == k) {
                    return arr[i];
                }
            }
        }
        return "";
    }
};