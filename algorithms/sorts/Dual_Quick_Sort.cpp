#include <utility>

/*

быстрая сортировка с двумя опорными элементами работает по похожему принципу
с обычной быстрой сортировкой только теперь массив разбивается на 3 части

левая часть - элементы < L
средняя часть - L <= элементы <= R
правая часть - элементы > R

при каждом разбиении проводится проверка что левый и правый опорные элементы
расположены в правильном порядке. в противном случае они меняются местами

в качестве опорных элементов берутся
левый - первый элемент, правый - последний элемент

                                                k
i k     j     i k   j         i k j         i   j         i   j   
1 5 2 0 4  →  1 0 2 5 4  →  1 0 2 5 4  →  1 0 2 5 4  →  0 1 2 4 5
l       r     

левая часть - [0]
средняя часть - [2] 
правая часть - [5]

одиночные элементы уже отсортированы поэтому сортировка завершается

*/

template<typename T>
std::pair<int,int> dualPartition(T* arr, int left, int right) {
    if (arr[left] > arr[right]) {
        std::swap(arr[left], arr[right]);
    }

    T pivotLeft = arr[left];
    T pivotRight = arr[right];

    int i = left;
    int j = right;
    int k = left + 1;

    while (k < j) {
        if (arr[k] < pivotLeft) {
            std::swap(arr[k], arr[i + 1]);
            ++i;
            ++k;
        }
        else if (arr[k] > pivotRight) {
            std::swap(arr[k], arr[j - 1]);
            --j;
        }
        else {
            ++k;
        }
    }

    std::swap(arr[i], arr[left]);
    std::swap(arr[j], arr[right]);

    return {i, j};
}

template<typename T>
void dualQuickSort(T* arr, int left, int right) {
    if (left >= right) {
        return ;
    }

    auto [i, j] = dualPartition(arr, left, right);

    dualQuickSort(arr, left, i - 1);
    
    if (arr[i] < arr[j]) { 
        dualQuickSort(arr, i + 1, j - 1);
    }
    
    dualQuickSort(arr, j + 1, right);
}
