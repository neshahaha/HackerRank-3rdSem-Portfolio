vector<int> dynamicArray(int n, vector<vector<int>> queries) {
    vector<vector<int>> seq(n);
    vector<int> ans;
    int lastAnswer = 0;

    for (auto q : queries) {
        int idx = (q[1] ^ lastAnswer) % n;
        if (q[0] == 1)
            seq[idx].push_back(q[2]);
        else {
            lastAnswer = seq[idx][q[2] % seq[idx].size()];
            ans.push_back(lastAnswer);
        }
    }
    return ans;
}
