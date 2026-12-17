```cpp
#include "include/column_store.h"

namespace ColumnStore {
    ColumnStore::ColumnStore() {}
    ColumnStore::~ColumnStore() {}
    void ColumnStore::initialize(int columnCount) {
        columns.resize(columnCount);
    }
    void ColumnStore::addColumn(const std::vector<uint32_t>& data) {
        columns.push_back(std::make_unique<std::vector<uint32_t>>(data));
    }
    std::vector<uint32_t> ColumnStore::query(const std::vector<uint32_t>& conditions) const {
        std::vector<uint32_t> result;
        for (const auto& condition : conditions) {
            result.push_back(columns[condition].get());
        }
        return result;
    }
}
```
