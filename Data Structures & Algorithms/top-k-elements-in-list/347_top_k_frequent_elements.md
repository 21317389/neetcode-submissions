## C++ Syntax
* `static bool cmp(const vector<int>& a, const vector<int>& b)`
* `sort(v.begin(), v.end(), cmp)`
* `vector<vector<int>>`
* `v.push_back({val})`
* `pair<int, int>` (`p.first`, `p.second`)
* `priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq`
* `pq.push(...)`, `pq.top()`, `pq.pop()`, `pq.size()`

## Memory & Time Trade-offs
* **Time Complexity:**
  * Current: Because I use normal sort, time complexity is `O(n log n)`.
  * Min-Heap: If I use an `unordered_map` to store key (content) and value (times), and then transfer to a min-heap, it can reduce the complexity to `O(n log k)`. `n` is the number of times we put elements into the heap, and `log k` is because each time a new number is put into the heap, it needs to update (sort).
  * Bucket Sort: Finally, for bucket sort, its index represents times and content is the number, so it doesn't need to sort in this step, only count how many numbers are put in, which is `O(n)`.
* **Space Complexity:**
  * All three methods are `O(n)`.

## Supplementary Notes
* `class` vs Object & `static`: `static` member functions do not need an object instance and can be called via `ClassName::func()` (required for `sort` comparator).
* `namespace`: Groups functions/variables to avoid name collisions (`NamespaceName::func()` or `using namespace ...`).
* Inheritance: `class Child : public Parent` inherits public `static` and member functions (`Child::func()`).
* `priority_queue` parameters: Default is Max-Heap (`priority_queue<T>`). To use Min-Heap (`greater<T>` as 3rd parameter), the 2nd parameter (`vector<T>`) cannot be omitted.
* `for (auto& p : map)`: `unordered_map<int, int>` stores elements as `pair<const int, int>`, so `p` is deduced as `pair<const int, int>&`.
