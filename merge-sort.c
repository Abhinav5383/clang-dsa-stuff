void merge(int *arr, int *left, int leftArrLen, int *right, int rightArrLen) {

    int arrLen = leftArrLen + rightArrLen;
    int l = 0;
    int r = 0;

    for (int i = 0; i < arrLen; i++) {
        if (l >= leftArrLen) {
            arr[i] = right[r];
            r++;
        } else if (r >= rightArrLen) {
            arr[i] = left[l];
            l++;
        } else if (left[l] <= right[r]) {
            arr[i] = left[l];
            l++;
        } else {
            arr[i] = right[r];
            r++;
        }
    }
}

void merge_sort(int *arr, int len) {
    if (len <= 1) {
        return;
    }

    int leftLen = len / 2;
    int rightLen = len - leftLen;

    int left[leftLen] = {};
    int right[rightLen] = {};

    int r = 0;
    for (int i = 0; i < len; i++) {
        if (i < leftLen) {
            left[i] = arr[i];
        } else {
            right[r] = arr[i];
            r++;
        }
    }

    merge_sort(left, leftLen);
    merge_sort(right, rightLen);
    merge(arr, left, leftLen, right, rightLen);
}
