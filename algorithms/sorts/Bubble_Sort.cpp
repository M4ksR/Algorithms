#include <vector>

/*

на каждой итерации цикла сравниваются два соседних элемента
и в случае если левый оказывается меньше правого производится перестановка

1) 1 5 2 0 4
2) 1 2 0 4 5
3) 1 0 2 4 5
4) 0 1 2 4 5

*/

void bubbleSort(std::vector<int>& arr) {
    for (int i = 0; i < arr.size(); ++i) {
        bool swapped = false;
        for (int j = 0; j + 1 < arr.size() - i; ++j) {
            if (arr[j] > arr[j + 1]) {
                std::swap(arr[j], arr[j + 1]);
                swapped = true;
            }
        }
        if (!swapped) {
            break;
        }
    }
}
