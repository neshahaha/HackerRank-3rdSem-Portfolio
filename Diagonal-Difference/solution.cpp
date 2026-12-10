int diagonalDifference(vector<vector<int>> arr) {
    int left = 0, right = 0;
    int n = arr.size();

    for (int i = 0; i < n; i++) {
        left += arr[i][i];
        right += arr[i][n - 1 - i];
    }

    return abs(left - right);
}
