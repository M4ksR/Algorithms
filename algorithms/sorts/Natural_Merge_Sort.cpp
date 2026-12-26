/*

natural merge sort в отличие от классической merge sort не разбивает
массив рекурсивно до тех пор пока не останется 1 элемент

сортировка естественным слиянием ищет уже отсортированные последовательности
а затем выполняет их слияние

принцип merge остается тем же
сам алгоритм сортировки меняется с рекурсивного на циклический

7 8 1 3 12 10 5 100 -24 -56 -30 41 -19
l m     r


1 3 7 8 12 10 5 100 -24 -56 -30 41 -19
            l    r
            m


1 3 7 8 12 5 10 100 -24 -56 -30 41 -19
                      l          r
                      m


1 3 7 8 12 5 10 100 -56 -30 -24 41 -19
l        m        r                                     


1 3 5 7 8 10 12 100 -56 -30 -24 41 -19
                      l          m   r


1 3 5 7 8 10 12 100 -56 -30 -24 -19 41
l                 m                  r


выполняем финальное слияние и получаем

-56 -30 -24 -19 1 3 5 7 8 10 12 41 100

*/

template<typename T>
void merge(T* arr, int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;

    T* L = new T[n1];
    int i = 0;
    for (int ind = left; ind <= mid; ++ind) {
        L[i] = arr[ind];
        ++i; 
    }
    
    T* R = new T[n2];
    int j = 0;
    for (int ind = mid + 1; ind <= right; ++ind) {
        R[j] = arr[ind];
        ++j;
    }

    i = 0;
    j = 0;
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
        ++i;
        ++k;
    }

    while (j < n2) {
        arr[k] = R[j];
        ++j;
        ++k;
    }

    delete[] L;
    delete[] R;
}

template<typename T>
void naturalMergeSort(T* arr, int size) {
    bool merged = true;
    while (merged) {
        merged = false;
        int left = 0;
        while (left < size - 1) {
            int mid = left;
            while (mid < size - 1 && arr[mid] <= arr[mid + 1]) {
                ++mid;
            }

            if (mid == size - 1) {
                break;
            }

            int right = mid + 1;
            while (right < size - 1 && arr[right] <= arr[right + 1]) {
                ++right;
            }

            merge(arr, left, mid, right);
            merged = true;
            left = right + 1;
        }
    }
}
