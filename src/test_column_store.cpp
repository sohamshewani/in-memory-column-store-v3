```cpp
#include "include/column_store.h"
#include <iostream>

int main() {
    ColumnStore::ColumnStore columnStore;
    columnStore.initialize(3);
    columnStore.addColumn({1, 2, 3, 4, 5});
    columnStore.addColumn({6, 7, 8, 9, 10});
    columnStore.addColumn({11, 12, 13, 14, 15});
    std::vector<uint32_t> conditions = {0, 2};
    std::vector<uint32_t> result = columnStore.query(conditions);
    for (const auto& value : result) {
        std::cout << value << std::endl;
    }
    return 0;
}
```
