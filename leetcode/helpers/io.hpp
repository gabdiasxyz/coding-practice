#pragma once

#include <iostream>
#include <string>
#include <vector>

namespace lc::io {

template <typename T>
inline void printVector(const std::vector<T>& v) {
    std::cout << "[";
    for (size_t i = 0; i < v.size(); ++i) {
        if (i > 0) std::cout << ", ";
        std::cout << v[i];
    }
    std::cout << "]\n";
}

template <typename T>
inline void printMatrix(const std::vector<std::vector<T>>& mat) {
    std::cout << "[\n";
    for (size_t i = 0; i < mat.size(); ++i) {
        std::cout << "  ";
        printVector(mat[i]);
    }
    std::cout << "]\n";
}

inline void printBool(bool value) {
    std::cout << (value ? "true" : "false") << "\n";
}

template <typename NodePtr>
inline void printList(NodePtr head) {
    std::cout << "[";
    bool first = true;
    while (head != nullptr) {
        if (!first) std::cout << ", ";
        std::cout << head->val;
        head = head->next;
        first = false;
    }
    std::cout << "]\n";
}

}