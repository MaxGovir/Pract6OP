int indexOfMaxPositive(const int A[], int n) {
    int index = -1;
    int maxPos = INT_MIN;

    for (int i = 0; i < n; i++) {
        if (A[i] > 0 && A[i] > maxPos) {
            maxPos = A[i];
            index = i;
        }
    }
    return index;
}
