#include <vector>

/*

делим массив на 2 части до тех пор пока не получим много массивов из 1 элемента
затем выполняем постепенное слияние и получаем увеличенный отсортированный массив
выполняем слияние до тех пор пока не соединим все части

           [1 5 2 0 4]
              /   \
        [1 5 2]   [0 4]
          / \      / \
      [1 5] [2]  [0] [4]
       / \   |      |
     [1] [5] |      |
        |    |      |
      [1 5]  |      |
         \   |      |
         [1 2 5]  [0 4]
             \      /
            [0 1 2 4 5]

*/

void merge(std::vector<int>& arr, int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;

    std::vector<int> L;
    L.reserve(n1);
    for (int i = left; i <= mid; ++i) {
        L.push_back(arr[i]);
    }

    std::vector<int> R;
    R.reserve(n2);
    for (int i = mid + 1; i <= right; ++i) {
        R.push_back(arr[i]);
    }

    int i = 0;
    int j = 0;
    int k = left;

    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            arr[k] = L[i];
            ++i;
        }
        else {
            arr[k] = R[j];
            ++j;
        }
        ++k;
    }

    while (i < n1) {
        arr[k] = L[i];
        ++k;
        ++i;
    }

    while (j < n2) {
        arr[k] = R[j];
        ++k;
        ++j;
    }
}

void mergeSort(std::vector<int>& arr, int left, int right) {
    if (left >= right) {
        return;
    }

    int mid = left + (right - left) / 2;
    mergeSort(arr, left, mid);
    mergeSort(arr, mid + 1, right);
    merge(arr, left, mid, right);
}
