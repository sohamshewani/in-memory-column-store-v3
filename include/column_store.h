```cpp
#ifndef COLUMN_STORE_H
#define COLUMN_STORE_H

#include <vector>
#include <cstdint>
#include <memory>

namespace ColumnStore {
    class ColumnStore {
    public:
        ColumnStore();
        ~ColumnStore();
        void initialize(int columnCount);
        void addColumn(const std::vector<uint32_t>& data);
        std::vector<uint32_t> query(const std::vector<uint32_t>& conditions) const;
    private:
        std::vector<std::unique_ptr<std::vector<uint32_t>>> columns;
    };
}
#endif
