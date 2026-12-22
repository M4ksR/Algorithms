#include <vector>

/*

быстрая сортировка выбирает опорный элемент и разделяет массив на 2 части
слева находятся элементы <=pivot а справа - >pivot. алгоритм выполняется
рекурсивно для левой и правой части

опорный элемент может быть взят как первый, как последний, как медиана или
как случайный элемент массива

1) 1 5 2 0 [4] → 1 2 0 [4] 5
left: {1 2 0}
right: {5}

2) 1 2 [0] → [0] 2 1
left: {}
right: {2 1}

3) 2 [1] → [1] 2 
left: {}
right: {2}

3) 0 1 2 4 5

*/

int partition(std::vector<int>& arr, int left, int right) {
    int pivot = arr[right];
    int i = left - 1;

    for (int j = left; j < right; ++j) {
        if (arr[j] <= pivot) {
            ++i;
            std::swap(arr[i], arr[j]);
        }
    }

    std::swap(arr[i + 1], arr[right]);

    return i + 1;
}

void quickSort(std::vector<int>& arr, int left, int right) {
    if (left >= right) {
        return;
    }

    int pivotIndex = partition(arr, left, right);

    quickSort(arr, left, pivotIndex - 1);
    quickSort(arr, pivotIndex + 1, right);
}
