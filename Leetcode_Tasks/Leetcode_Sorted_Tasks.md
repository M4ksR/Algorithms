## ✅Easy 
```
✅ - 38
❌ - 0
```

✅1. Two Sum
https://leetcode.com/problems/two-sum/  

если нашли currNumber в мапе => выводим currNumberIndex и map[currNumber]  
мапа[target - currNumber] = currNumberIndex

---

✅14. Longest Common Prefix
https://leetcode.com/problems/longest-common-prefix/  

берем первую строку как стартовую и проходя по ее буквам сверяем что у остальных
слов такие же. если не совпали или длина превысила длину минимального слова
то возвращаем то что уже накопилось

---

✅20. Valid Parentheses
https://leetcode.com/problems/valid-parentheses/  

если скобка открывающаяся - кладем ее в стек. если закрывающаяся то проверяем
что на вершине стека лежит соответствующая ей открывающаяся скобка. если это не так
то false. по завершении цикла проверить: если стек пустой => true, иначе => false

---

✅21. Merge Two Sorted Lists
https://leetcode.com/problems/merge-two-sorted-lists/  

задать начало списка через ListNode() и взять указатель на него который в последствии будет указателем на последний элемент списка. далее сделать перебор. пока какой-то из списков не закончится сравниваем значение двух узлов и потом

nextNode->next = list  
list = list->next  
nextNode = nextNode->next  

после цикла делаем дописываем остаток через тернарный оператор  
currNode->next = (list1 == nullptr) ? list2 : list1;

---

✅27. Remove Element
https://leetcode.com/problems/remove-element/  

erase возвращает итератор на следующий элемент, стоящий за элементом, что был удален

---

✅66. Plus One
https://leetcode.com/problems/plus-one/  

идем циклом от конца до начала. если 9, то заменяем на 0 и идем дальше
если цифра отличная от 9 то делаем +1 и возвращаем ответ
если раннего return не произошло вставляем единицу в начало через insert(vec.begin(),1)

---

✅70. Climbing Stairs
https://leetcode.com/problems/climbing-stairs/  

используем формулу динамического подсчета dp[i] = dp[i-2] + dp[i-1] так как например в ступеньку 5 мы можем попасть со ступеньки 3 и со ступеньки 4 а например в ступеньку 6 со ступеньки 4 и со ступеньки 5

тогда если хранить 2 состояния prev1 и prev2 со стартовыми значениями 1 и 1 то при цикле for (int i = 2; i <= n; ++i) и промежуточными значениями prev2 = prev1 и prev1 = curr результатом будет prev1

---

✅88. Merge Sorted Array
https://leetcode.com/problems/merge-sorted-array/  

создаем 3 указателя

i = m - 1  
j = n - 1  
k = m + n - 1  

пока j >= 0 самый большой элемент кладем на вершину списка и сдвигаем i j на 1

---

✅100. Same Tree
https://leetcode.com/problems/same-tree/

завести 3 базовых случая:  
p == nullptr && q == nullptr  
p == nullptr || q == nullptr  
p == q  

в остальном рекурсивно проверять левый и правый узел

---

✅104. Maximum Depth of Binary Tree
https://leetcode.com/problems/maximum-depth-of-binary-tree/

рекурсивно считаем глубину дерева. базовый случай root == nullptr

---

✅111. Minimum Depth of Binary Tree
https://leetcode.com/problems/minimum-depth-of-binary-tree/

идея через очередь. изначально кладем root и выполняем до тех пор пока очередь не пустая. запомнили размер - столько узлов будем извлекать. взяли узел положили двух его детей. если у какого-то из детей нет дочерних узлов то вернули k + 1

---

✅136. Single Number
https://leetcode.com/problems/single-number/

использовать $\oplus$

[4,2,1,1,2] => $4\oplus2\oplus1\oplus1\oplus2 = 4 \oplus (2 \oplus 2) \oplus (1 \oplus 1) = 4 \oplus 0 = 4 \Rightarrow 4$ 

---

✅141. Linked List Cycle
https://leetcode.com/problems/linked-list-cycle/

использовать алгоритм флойда slow-fast. slow делает 1 шаг вперед, fast делает 2 шага вперед

---

✅169. Majority Element
https://leetcode.com/problems/majority-element/

начинаем перебирать числа. если количество повторений 0 то в качестве кандидата берем это число. если число совпадает с кандидатом то количество повторений += 1
если не совпадает то число повторений -= 1

[3,4,5,3,4,4]

| curr | can | count |
| :---: | :---: | :---: |
| 3 | 3 | 1 |
| 4 | 3 | 0 |
| 5 | 5 | 1 |
| 3 | 5 | 0 |
| 4 | 4 | 1 |
| 4 | 4 | 2 |

return can;  $\Rightarrow$  4 - ответ

---

✅171. Excel Sheet Column Number
https://leetcode.com/problems/excel-sheet-column-number/

по схеме горнера представить буквенную запись

"AAX" => $26^3\cdot$ ('A' - 26 + 1)  +  $26^2\cdot$ ('A' - 26 + 1)  +  $26^1\cdot$ ('X' - 26 + 1)

---

✅190. Reverse Bits
https://leetcode.com/problems/reverse-bits/

взяли последний бит через & 1  
результат на 1 бит влево через << и приписали полученный бит через |  
число на 1 вправо  

так 32 раза

---

✅191. Number of 1 Bits
https://leetcode.com/problems/number-of-1-bits/

проходимся по битам через & >> и считаем единички

---

✅202. Happy Number
https://leetcode.com/problems/happy-number/

создать 2 указателя. первый делает 1 действие, второй 2 действия. если существует цикл то рано или поздно второй будет равен первому

---

✅205. Isomorphic Strings
https://leetcode.com/problems/isomorphic-strings/

сделать функцию проверки одного направления и проверить сначала s→t потом t→s либо создать 2 хешмапы и сразу проверять оба направления

---

✅206. Reverse Linked List
https://leetcode.com/problems/reverse-linked-list/

создать 2 указателя currNode и nextNode. идти слева направо  

ListNode* tmp = nextNode->next;  
nextNode->next = currNode;  
currNode = nextNode;  
nextNode = tmp;  

---

✅217. Contains Duplicate
https://leetcode.com/problems/contains-duplicate/

новые элементы складывать в множество а при наличии такого же возвращать true

---

✅226. Invert Binary Tree
https://leetcode.com/problems/invert-binary-tree/

очередью / рекурсивно идем по каждому элементу дерева и меняем 2 его узла
nullptr в очередь не добавляем

---

✅228. Summary Ranges
https://leetcode.com/problems/summary-ranges/

если r > 0 и s[r] - s[r-1] != 1 то складываем s[l]->s[r-1] и перемещаем l на r  
если r = s.size() - 1 то складываем s[l]->s[r]  

---

✅242. Valid Anagram
https://leetcode.com/problems/valid-anagram/

использовать хешмапу / сделать массив на 26 символов: ++s и --t. если в конце найдется ненулевое число то false иначе true

---

✅268. Missing Number
https://leetcode.com/problems/missing-number/

n = vec.size()  
expectedSum = n * (n + 1) / 2

вернуть expectedSum - actualSum

---

✅278. First Bad Version
https://leetcode.com/problems/first-bad-version/

бинарный поиск в [0,n]

---

✅283. Move Zeroes
https://leetcode.com/problems/move-zeroes/

ведем два указателя. i - место слева куда будем делать swap и j - текущий элемент

swap(nums[j], nums[i++]) в случае если nums[j] $\ne$ 0 

---

✅338. Counting Bits
https://leetcode.com/problems/counting-bits/

```math
dp[i] = 1 + dp[i\ \&\ (i - 1)]
```

---

✅350. Intersection of Two Arrays II
https://leetcode.com/problems/intersection-of-two-arrays-ii/

собираем буквы наименьшего вектора в хешмапу. проходимся по наибольшему и складываем одинаковые в новый массив

---

✅485. Max Consecutive Ones
https://leetcode.com/problems/max-consecutive-ones/

ноль - сбросили счетчик, единица - прибавили счетчик
вернули максимум из счетчика / максимального значения

---

✅543. Diameter of Binary Tree
https://leetcode.com/problems/diameter-of-binary-tree/

ищем left - глубину левого поддерева и right - глубину правого поддерева  
на каждом шаге рекурсии обновляем mx = max(mx, left + right)  
возвращаем 1 + max(left, right)

---

✅637. Average of Levels in Binary Tree
https://leetcode.com/problems/average-of-levels-in-binary-tree/

запомнили количество узлов на уровне и начинаем извлекать  
во время извлечения считаем сумму и добавляем детей если они не nullptr  
после извлечения кладем в вектор среднее арифметическое  
выполняем до тех пор пока не пройдем все уровни

---

✅680. Valid Palindrome II
https://leetcode.com/problems/valid-palindrome-ii/

проверять строку на палиндром. если нашли несовпадение то попробовать сдвинуть левый  
а потом правый указатель. если одна из этих подстрок палиндром то исходная строка нам подходит

---

✅703. Kth Largest Element in a Stream
https://leetcode.com/problems/kth-largest-element-in-a-stream/

> [!IMPORTANT]
> Решить через heap

---

✅704. Binary Search
https://leetcode.com/problems/binary-search/

l = 0, r = nums.size() - 1
left = mid + 1
right = mid - 1

---

✅771. Jewels and Stones
https://leetcode.com/problems/jewels-and-stones/

использовать статический массив типа bool на 128 элементов. значение буквы в таблице ASCII = индекс

---

✅1791. Find Center of Star Graph
https://leetcode.com/problems/find-center-of-star-graph/

у звездного графа вершина находится в каждом ребре => по первым двум элементам можно найти вершину

---

✅3194. Minimum Average of Smallest and Largest Elements
https://leetcode.com/problems/minimum-average-of-smallest-and-largest-elements/

достаточно пустить 2 указателя с конца и с начала. считать среднее арифметическое и запоминать минимум

---


## 🟡Medium
```
✅ - 48
❌ - 69
```

✅2. Add Two Numbers
https://leetcode.com/problems/add-two-numbers/

проходимся по массиву до тех пор пока (l1 != nullptr || l2 != nullptr || ost != 0)  
вычисляем сумму, остаток, создаем новый узел и переходим на следующий уровень

---

✅3. Longest Substring Without Repeating Characters
https://leetcode.com/problems/longest-substring-without-repeating-characters/

запоминаем позицию каждого символа. если встретили символ снова и левый указатель  
лежит за пределами окна то перебрасываем левый указатель на pos + 1

---

✅5. Longest Palindromic Substring
https://leetcode.com/problems/longest-palindromic-substring/

для каждой позиции i начинаем работать с указателями l = r = i и  
l = i, r = i + 1.  проверяем s[l] == s[r]. если выполнилось - считаем длину  
и сравниваем с максимальной а если нет то заканчиваем проверку  

---

✅11. Container With Most Water
https://leetcode.com/problems/container-with-most-water/

создаем левый и правый указатели. объем считаем по формуле

```math
(r - l) \cdot \text{min}(height[l], height[r])
```

сдвигаем указатель у которого наименьшая высота

---

✅15. 3Sum
https://leetcode.com/problems/3sum/

сортируем все числа в порядке неубывания  
начинаем проходиться от 0 до n  

левый указатель пускаем как i + 1  
правый как n - 1  

если наше число nums[i] равно предыдущему (i > 0 && nums[i] == nums[i-1])  
то переходим на следующую итерацию  

иначе пока l < r начинаем считать сумму  
если < 0 то двигаем левый указатель  
если > 0 то двигаем правый указатель  
если = 0 то складываем наши числа в vector<vector<int>> res  
и воизбежание повторов двигаем левый и правый указатель пока l < r и  
(left == nums[l]) ну или (right == nums[r])  

---

✅17. Letter Combinations of a Phone Number
https://leetcode.com/problems/letter-combinations-of-a-phone-number/

если длина строки = длине digits то завершаем рекурсию  
иначе смотрим какие буквы у нас есть для нашей цифры  
начинаем перебирать эти буквы, дописывать их к нашему слову  
и двигать индекс текущей цифры

---

✅18. 4Sum
https://leetcode.com/problems/4sum/

перебираем i из диапазона [0, n - 3) и j из диапазона [i + 1, n - 2)  
далее решаем TwoSum. находим newTarget и двигаем указатели в зависимости от разницы  

---

✅19. Remove Nth Node From End of List
https://leetcode.com/problems/remove-nth-node-from-end-of-list/

создаем 2 указателя slow и fast  
делаем между ними разницу в n  

если fast уже nullptr то возвращаем slow->next потому что  
просят удалить голову списка  

иначе начинаем двигать по 1 пока не увидим что fast->next == nullptr  
когда достигли этого момента нужно поменять slow->next на (slow->next)->next

---

✅22. Generate Parentheses
https://leetcode.com/problems/generate-parentheses/

если количество открытых и закрытых скобок равно n то выходим из рекурсии  
если количество открытых скобок > 0 то можно добавить закрытую  
если количество открытых скобок < n то можно добавить еще одну открытую  

нужно вести учет открытых скобок в текущий момент и общее количество  
открытых скобок

---

✅31. Next Permutation
https://leetcode.com/problems/next-permutation/

сначала находим первый элемент который будет меньше следующего  
находим наименьшее число которое больше этого элемента и меняем их местами  
разворачиваем все что находится справа (тк там убывающая последовательность)  
если последовательность полностью убывающая то просто разворачиваем ее целиком  

---

✅33. Search in Rotated Sorted Array
https://leetcode.com/problems/search-in-rotated-sorted-array/

сначала находим переход между отсортированными частями  
если массив полностью отсортирован запускаем бинарный поиск на весь массив  
если искомое число >= первого элемента то запускаем бинарный поиск в левой части  
иначе запускаем бинарный поиск в правой части  

---

✅34. Find First and Last Position of Element in Sorted Array
https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array/

делаем 2 бинарных поиска. в одном при nums[m] == target двигаем левый указатель  
во втором - правый. по итогу получим 2 позиции left right от которых нужно сделать $\pm$ 1  
если res1 > res2 то возвращаем {-1,-1} иначе {res1,res2}  

---

✅38. Count and Say
https://leetcode.com/problems/count-and-say/

реализовать алгоритм RLE

---

✅39. Combination Sum
https://leetcode.com/problems/combination-sum/

используя backtracking на каждом рекурсивном вызове у нас стоит выбор:  
1 взять текущее число  
2 взять одно из последующих чисел  

---

✅40. Combination Sum II
https://leetcode.com/problems/combination-sum-ii/

используя backtracking на каждом рекурсивном вызове у нас выбор только из  
последующих чисел. но после каждой итерации цикла нужно проверять что следующее  
число отлично от текущего

---

✅43. Multiply Strings
https://leetcode.com/problems/multiply-strings/

делаем умножение num1 на цифры num2  
массив res заполняем n + m количеством нулей  
если цифра >= 10 то запоминаем остаток а в res на нужную позицию  
прибавляем последнюю цифру текущего числа  

делаем проход по res. если число >= 10 то записываем последнюю цифру  
а остаток переносим на следующий разряд  

удаляем ведущие нули и собираем массив в строку  

---

✅46. Permutations
https://leetcode.com/problems/permutations/

следующую перестановку генерируем как в 31 задаче. останавливаемся  
когда вернулись в исходное расположение элементов  

---

✅49. Group Anagrams
https://leetcode.com/problems/group-anagrams/

создаем словарь где в качестве ключа будет использоваться фиксированный массив  
длины 26 содержащий частоты повторения букв в каждом слове а в качестве значения  
будет вектор строк у которых совпали ключи  

---

✅50. Pow(x, n)
https://leetcode.com/problems/powx-n/

при n < 0 сначала возводим X в степень а затем делим единичку на результат  
учитываем случай n = -2^31 с помощью long long  

---

✅53. Maximum Subarray
https://leetcode.com/problems/maximum-subarray/

реализовываем динамическое программирование по формуле

```math
dp[i] = max(dp[i - 1] + nums[i], nums[i])
```

---

❌54. Spiral Matrix
https://leetcode.com/problems/spiral-matrix/



---

✅55. Jump Game
https://leetcode.com/problems/jump-game/

делаем проход справа налево. если финальная позиция достижима из  
текущей, то финальная позиция становится на место текущей  
каждую итерацию цикла смещаемся на единицу влево  
если по итогу мы смогли финальной позицией добраться до 0 индекса то ответ true 

---

✅56. Merge Intervals
https://leetcode.com/problems/merge-intervals/

если конец предыдущего интервала больше начала следующего то объединяем интервалы  
иначе складываем в результат  

---

❌57. Insert Interval
https://leetcode.com/problems/insert-interval/



---

❌61. Rotate List
https://leetcode.com/problems/rotate-list/



---

✅62. Unique Paths
https://leetcode.com/problems/unique-paths/

попасть в клетку мы можем только слева и сверху поэтому используем формулу  
```math
dp[i][j] = dp[i - 1][j] + dp[i][j - 1]
```

---

✅63. Unique Paths II
https://leetcode.com/problems/unique-paths-ii/

если в текущей клетке препятствие то устанавливаем 0 и идем дальше  
иначе записываем сумму левой и верхней клетки  

---

❌72. Edit Distance
https://leetcode.com/problems/edit-distance/



---

❌73. Set Matrix Zeroes
https://leetcode.com/problems/set-matrix-zeroes/



---

✅74. Search a 2D Matrix
https://leetcode.com/problems/search-a-2d-matrix/

сначала бинарным поиском находим левый и правый указатели на 2 соседние строки  
выбираем из этих строк ту у которой первый элемент меньше target  
далее запускаем бинарный поиск по столбцам этой строки  

---

✅78. Subsets
https://leetcode.com/problems/subsets/

начиная с пустого массива постепенно кладем в него 1 цифру запускаем  
рекурсивный поиск следующих элементов и удаляем добавленную цифру

<img src="images\78.png" width="400" height="200">

---

✅79. Word Search
https://leetcode.com/problems/word-search/

делаем перебор всех букв доски. если буква совпадает с первой буквой искомого  
слова то выполняем из нее dfs

---

✅90. Subsets II
https://leetcode.com/problems/subsets-ii/

для поиска дубликатов можно использовать либо unordered_set с собственным хешем  
либо на одном уровне рекурсии проверять что текущий элемент не равен предыдущему  

<img src="images\90.png" width="400" height="200">

---

❌91. Decode Ways
https://leetcode.com/problems/decode-ways/



---

✅98. Validate Binary Search Tree
https://leetcode.com/problems/validate-binary-search-tree/

на каждом шаге рекурсии проверяем что текущее значение входит в наше окно  
начальное окно (LLONG_MIN, LLONG_MAX) далее при шаге влево: правая граница → currVal  
а при шаге вправо: левая граница → currVal

<img src="images\98.png" width="400" height="200">

---

✅102. Binary Tree Level Order Traversal
https://leetcode.com/problems/binary-tree-level-order-traversal/

запоминаем размер очереди и извлекаем из нее столько элементов  
для каждого элемента добавляем в очередь его ребенка  

---

✅103. Binary Tree Zigzag Level Order Traversal
https://leetcode.com/problems/binary-tree-zigzag-level-order-traversal/

1 уровень →  
2 уровень ←  
3 уровень →  
4 уровень ←  
...  

используем двустороннюю очередь  

**если i - четное:**  
  элементы извлекаем с начала  
  новые кладем в конец. сначала левый узел потом правый  

**если i - нечетное:**  
  элементы извлекаем с конца  
  новые кладем в начало. сначала правый узел потом левый  

---

❌105. Construct Binary Tree from Preorder and Inorder Traversal
https://leetcode.com/problems/construct-binary-tree-from-preorder-and-inorder-traversal/



---

❌107. Binary Tree Level Order Traversal II
https://leetcode.com/problems/binary-tree-level-order-traversal-ii/



---

❌113. Path Sum II
https://leetcode.com/problems/path-sum-ii/



---

❌114. Flatten Binary Tree to Linked List
https://leetcode.com/problems/flatten-binary-tree-to-linked-list/



---

✅128. Longest Consecutive Sequence
https://leetcode.com/problems/longest-consecutive-sequence/

перекладываем все элементы массива в множество. проходимся по элементам множества  
если "элемент - 1" в множестве отсутствует - то текущий элемент не имеет предшественников  
значит есть смысл рассматривать его как начинающуюся последовательность  
в таком случае постепенно прибавляем к нему по 1 проверяем наличие в множестве  
и увеличиваем счетчик

---

❌130. Surrounded Regions
https://leetcode.com/problems/surrounded-regions/



---

❌131. Palindrome Partitioning
https://leetcode.com/problems/palindrome-partitioning/



---

❌133. Clone Graph
https://leetcode.com/problems/clone-graph/



---

❌138. Copy List with Random Pointer
https://leetcode.com/problems/copy-list-with-random-pointer/



---

❌139. Word Break
https://leetcode.com/problems/word-break/



---

❌143. Reorder List
https://leetcode.com/problems/reorder-list/



---

❌146. LRU Cache
https://leetcode.com/problems/lru-cache/



---

✅148. Sort List
https://leetcode.com/problems/sort-list/

если root или root->next равны nullptr то возвращаем root  
иначе создаем 2 указателя - slow и fast и ищем середину списка  

берем указатель на левую часть left = root  
берем указатель на правую часть right = mid->next  

разрываем список посередине mid->next = nullptr  
и сортируем эти 2 части рекурсивно а затем выполняем слияние  

---

✅150. Evaluate Reverse Polish Notation
https://leetcode.com/problems/evaluate-reverse-polish-notation/

если число - кладем в стек
если знак - извлекаем number2 и number1 из стека и выполняем действие

---

✅153. Find Minimum in Rotated Sorted Array
https://leetcode.com/problems/find-minimum-in-rotated-sorted-array/

сначала находим точку перехода  
если массив полностью отсортирован то возвращаем первый элемент  
иначе возвращаем элемент находящийся на индексе правого указателя

---

✅155. Min Stack
https://leetcode.com/problems/min-stack/

в векторе храним пару чисел - текущее значение и минимум на текущем уровне

---

✅167. Two Sum II - Input Array Is Sorted
https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/

устанавливаем два указателя на начало и конец. если текущая сумма больше  
сдвигаем правый указатель если текущая сумма меньше - левый

---

✅172. Factorial Trailing Zeroes
https://leetcode.com/problems/factorial-trailing-zeroes/

```math
n! = 1 \times 2 \times 3 \times 4 \times 5 \times ... \times n
```  
  
нули в конце числа получаются в результате произведения на 10  
10 в свою очередь произведение 2 и 5  
двоек в факториале достаточно - они встречаются в каждом втором числе  
а вот пятерок меньше - они встречаются в каждом пятом числе  

**вариант 1 O(n):**  
разложить каждый множитель на множители и посчитать количество пятерок  

**вариант 2 O(log5 n):**
каждое 5-ое число дает пятерку  
каждое 25-ое число дает еще одну пятерку  
каждое 125-ое число дает еще одну пятерку  
...  

поэтому достаточно посчитать сколько чисел кратных 5, 25, 125...

---

✅189. Rotate Array
https://leetcode.com/problems/rotate-array/

реализуем алгоритм 3ех разворотов  

nums = [1 2 3 4 5 6 7] k = 3

разделим на 2 части  
[1 2 3 4 | 5 6 7]

развернем левую часть    
[4 3 2 1 | 5 6 7]  
  
развернем правую часть  
[4 3 2 1 | 7 6 5]  

выполним разворот массива  
[5 6 7 1 2 3 4]  

---

✅198. House Robber
https://leetcode.com/problems/house-robber/

запоминаем 2 предпоследних значения и используем формулу динамического подсчета

```math
dp[i] = max(dp[i - 2] + nums[i], dp[i - 1])
```

---

❌199. Binary Tree Right Side View
https://leetcode.com/problems/binary-tree-right-side-view/



---

❌200. Number of Islands
https://leetcode.com/problems/number-of-islands/



---

❌207. Course Schedule
https://leetcode.com/problems/course-schedule/



---

❌208. Implement Trie (Prefix Tree)
https://leetcode.com/problems/implement-trie-prefix-tree/



---

❌209. Minimum Size Subarray Sum
https://leetcode.com/problems/minimum-size-subarray-sum/



---

❌210. Course Schedule II
https://leetcode.com/problems/course-schedule-ii/



---

❌211. Design Add and Search Words Data Structure
https://leetcode.com/problems/design-add-and-search-words-data-structure/



---

❌215. Kth Largest Element in an Array
https://leetcode.com/problems/kth-largest-element-in-an-array/



---

❌230. Kth Smallest Element in a BST
https://leetcode.com/problems/kth-smallest-element-in-a-bst/



---

❌236. Lowest Common Ancestor of a Binary Tree
https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree/



---

❌238. Product of Array Except Self
https://leetcode.com/problems/product-of-array-except-self/



---

❌240. Search a 2D Matrix II
https://leetcode.com/problems/search-a-2d-matrix-ii/



---

❌252. Meeting Rooms
https://leetcode.com/problems/meeting-rooms/



---

❌253. Meeting Rooms II
https://leetcode.com/problems/meeting-rooms-ii/



---

❌261. Graph Valid Tree
https://leetcode.com/problems/graph-valid-tree/



---

❌271. Encode and Decode Strings
https://leetcode.com/problems/encode-and-decode-strings/



---

❌279. Perfect Squares
https://leetcode.com/problems/perfect-squares/



---

✅300. Longest Increasing Subsequence
https://leetcode.com/problems/longest-increasing-subsequence/

создаем массив tails в котором будем хранить подпоследовательности. берем число  
из исходного массива и находим в tails первое элемент который >= чем выбранное число  
если такой элемент нашелся то заменяем его на выбранное число иначе вставляем  
выбранное число в конец tails

количество элементов в tails - длина наибольшего подмножества

[10 9 2 5 3 7 101 18]

tails = {10} → {9} → {2} → {2 5} → {2 3} → {2 3 7} → {2 3 7 101} → {2 3 7 18}  

Ответ 4

---

❌310. Minimum Height Trees
https://leetcode.com/problems/minimum-height-trees/



---

❌322. Coin Change
https://leetcode.com/problems/coin-change/



---

❌323. Number of Connected Components
https://leetcode.com/problems/number-of-connected-components-in-an-undirected-graph/



---

❌340. Longest Substring with At Most K Distinct Characters
https://leetcode.com/problems/longest-substring-with-at-most-k-distinct-characters/



---

❌347. Top K Frequent Elements
https://leetcode.com/problems/top-k-frequent-elements/



---

❌355. Design Twitter
https://leetcode.com/problems/design-twitter/



---

❌371. Sum of Two Integers
https://leetcode.com/problems/sum-of-two-integers/



---

❌380. Insert Delete GetRandom O(1)
https://leetcode.com/problems/insert-delete-getrandom-o1/



---

✅394. Decode String
https://leetcode.com/problems/decode-string/

если встретили цифру то собираем число и рекурсивно вызываем поиск повторяющейся строки  
если встретили букву то складываем ее в строку  

---

❌399. Evaluate Division
https://leetcode.com/problems/evaluate-division/



---

❌416. Partition Equal Subset Sum
https://leetcode.com/problems/partition-equal-subset-sum/



---

❌417. Pacific Atlantic Water Flow
https://leetcode.com/problems/pacific-atlantic-water-flow/



---

❌424. Longest Repeating Character Replacement
https://leetcode.com/problems/longest-repeating-character-replacement/



---

❌430. Flatten a Multilevel Doubly Linked List
https://leetcode.com/problems/flatten-a-multilevel-doubly-linked-list/



---

❌435. Non-overlapping Intervals
https://leetcode.com/problems/non-overlapping-intervals/



---

❌438. Find All Anagrams in a String
https://leetcode.com/problems/find-all-anagrams-in-a-string/



---

✅443. String Compression
https://leetcode.com/problems/string-compression/

храним указатель на левую свободную позицию  
проходимся по элементам и считаем их количество. после подсчета записываем  
их на левую позицию и сдвигаем указатель  

---

❌445. Add Two Numbers II
https://leetcode.com/problems/add-two-numbers-ii/



---

❌452. Minimum Number of Arrows to Burst Balloons
https://leetcode.com/problems/minimum-number-of-arrows-to-burst-balloons/



---

❌494. Target Sum
https://leetcode.com/problems/target-sum/



---

❌525. Contiguous Array
https://leetcode.com/problems/contiguous-array/



---

❌542. 01 Matrix
https://leetcode.com/problems/01-matrix/



---

❌547. Number of Provinces
https://leetcode.com/problems/number-of-provinces/



---

❌560. Subarray Sum Equals K
https://leetcode.com/problems/subarray-sum-equals-k/



---

❌572. Subtree of Another Tree
https://leetcode.com/problems/subtree-of-another-tree/



---

✅576. Permutation in String
https://leetcode.com/problems/permutation-in-string/

создать фиксированный массив под буквы s1 и заполнить массив для s2  
если массивы не эквивалентны то проходимся дальше по буквам s2  
убираем первую букву и добавляем последнюю. снова проверяем эквивалентность  
массивов. так проходимся по всему s2  

---

❌621. Task Scheduler
https://leetcode.com/problems/task-scheduler/



---

❌647. Palindromic Substrings
https://leetcode.com/problems/palindromic-substrings/



---

❌684. Redundant Connection
https://leetcode.com/problems/redundant-connection/



---

❌695. Max Area of Island
https://leetcode.com/problems/max-area-of-island/



---

✅713. Subarray Product Less Than K
https://leetcode.com/problems/subarray-product-less-than-k/

скользящим окном собираем элементы которые в произведении дают число меньшее чем K  
если в какой-то момент произведение стало больше - двигаем левую границу  

количество подмножеств равно количеству элементов в окне  

например {10 5 2 6}

[ 10 ] 5 2 6 => {10} - 1  

[ 10 5 ] 2 6 => {10 5} {5} - 2  

10 [ 5 2 ] 6 => {5 2} {2} - 2  

10 [ 5 2 6 ] => {5 2 6} {2 6} {6} - 3  

итого 8 подмножеств

---

❌721. Accounts Merge
https://leetcode.com/problems/accounts-merge/



---

✅739. Daily Temperatures
https://leetcode.com/problems/daily-temperatures/

пока стек не пустой и температура на вершине <= текущей то извлекаем  
если по итогу цикла стек остался пустым то записываем 0 в answer и кладем индекс i  
если стек не пустой то в answer записываем st.top() - i и кладем i

---

✅767. Reorganize String
https://leetcode.com/problems/reorganize-string/

создаем очередь с приоритетами и загружаем туда частоту повторений символа и сам символ  
до тех пор пока очередь не будет пустой извлекаем из нее самый частый символ и провеяем  

если строка пустая или не пустая но в конце лежит элемент отличный от текущего  
то кладем текущий символ в строку уменьшаем счетчик и если он не равен 0 то отправляем обратно в очередь  

если строка не пустая и в конце лежит элемент равный текущему то извлекаем из очереди  
еще 1 элемент кладем его в строку уменьшаем его счетчик и добавляем обратно в стек оба элемента  
если же очередь будет пустой и второй элемент будет неоткуда брать то возвращаем пустую строку

---

❌849. Maximize Distance to Closest Person
https://leetcode.com/problems/maximize-distance-to-closest-person/



---

✅912. Sort an Array
https://leetcode.com/problems/sort-an-array/

реализовать merge sort

---

❌981. Time Based Key-Value Store
https://leetcode.com/problems/time-based-key-value-store/



---

❌994. Rotting Oranges
https://leetcode.com/problems/rotting-oranges/



---

❌1091. Shortest Path in Binary Matrix
https://leetcode.com/problems/shortest-path-in-binary-matrix/



---

❌1143. Longest Common Subsequence
https://leetcode.com/problems/longest-common-subsequence/



---

❌1493. Longest Subarray of 1's After Deleting One Element
https://leetcode.com/problems/longest-subarray-of-1s-after-deleting-one-element/



---

❌3301. Maximize the Total Height of Unique Towers
https://leetcode.com/problems/maximize-the-total-height-of-unique-towers/



---


## 🟡Hard
```
✅ - 3
❌ - 13
```

✅4. Median of Two Sorted Arrays
https://leetcode.com/problems/median-of-two-sorted-arrays/

с помощью бинарного поиска необходимо найти разделение двух массивов так  
чтобы любой элемент из левой части был меньше чем любой элемент из правой части  

в левой части должно быть либо столько же элементов сколько и в правой  
либо на единицу больше  

то есть количество элементов lenHalf = $\frac{leng + 1}{2}$ 

выполнять будем бинарный поиск по массиву наименьшей длины  
mid будет говорить нам сколько элементов в наименьшем массиве мы взяли  

поэтому left1 = nums1[mid - 1] и right1 = nums1[mid]

для второго массива будем брать оставшееся количество элементов  
то есть m2 = lenHalf - mid

поэтому left2 = nums2[m2 - 1] и right2 = nums2[m2]  

> [!IMPORTANT]
> важно проверить что нет выхода за границу  
> при mid > 0 берем [mid-1] иначе INT_MIN, при mid < n берем [mid] иначе INT_MAX  
> аналогично для m2  

после разбиения остается взять медиану в зависимости от commonSize = m + n  
если commonSize четное то max(leftNums1, leftNums2)  
иначе (max(leftNums1, leftNums2) + min(rightNums1, rightNums2)) / 2  

---

❌23. Merge k Sorted Lists
https://leetcode.com/problems/merge-k-sorted-lists/



---

❌42. Trapping Rain Water
https://leetcode.com/problems/trapping-rain-water/



---

❌51. N-Queens
https://leetcode.com/problems/n-queens/



---

✅76. Minimum Window Substring
https://leetcode.com/problems/minimum-window-substring/

создаем массив количества элементов в строке t и переменную которая будет хранить  
количество недостающих элементов. проходимся по всем элементам строки s и вычитаем  
по единице из массива количеств. если в ячейке было положительное значение то  
уменьшаем waiting на единицу. когда waiting станет равен 0 начинаем двигать левую  
границу постепенно возвращая убранные элементы в массив количеств и увеличиваем  
waiting если значение в этом массиве >= 0

---

❌84. Largest Rectangle in Histogram
https://leetcode.com/problems/largest-rectangle-in-histogram/



---

❌124. Binary Tree Maximum Path Sum
https://leetcode.com/problems/binary-tree-maximum-path-sum/



---

❌127. Word Ladder
https://leetcode.com/problems/word-ladder/



---

❌140. Word Break II
https://leetcode.com/problems/word-break-ii/



---

❌212. Word Search II
https://leetcode.com/problems/word-search-ii/



---

❌224. Basic Calculator
https://leetcode.com/problems/basic-calculator/



---

❌239. Sliding Window Maximum
https://leetcode.com/problems/sliding-window-maximum/



---

❌295. Find Median from Data Stream
https://leetcode.com/problems/find-median-from-data-stream/



---

❌297. Serialize and Deserialize Binary Tree
https://leetcode.com/problems/serialize-and-deserialize-binary-tree/



---

❌460. LFU Cache
https://leetcode.com/problems/lfu-cache/



---

✅1944. Number of Visible People in a Queue
https://leetcode.com/problems/number-of-visible-people-in-a-queue/description/

заводим счетчик counter
пока стек не пуст и на вершине стека лежит число меньшее текущего
извлекаем это число и увеличиваем counter

если в результате цикла стек стал пустым то записываем counter
иначе counter + 1 потому что в таком случае мы будем видеть
еще и число которое находится перед всеми извлеченными

в стек кладем текущее число

---
