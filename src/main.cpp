#include <iostream>
#include <cstddef>
#include "dlist.hpp"

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    std::size_t n = sizeof(arr) / sizeof(arr[0]);

    DList<int> lst;
    lst.from_array(arr, n);

    std::cout << "size: " << lst.size() << "\n";
    std::cout << "elements (forward): ";
    for (BiList<int>* p = lst.head; p != nullptr; p = p->next) {
        std::cout << p->val << " ";
    }
    std::cout << "\n";

    std::cout << "elements (backward): ";
    for (BiList<int>* p = lst.tail; p != nullptr; p = p->prev) {
        std::cout << p->val << " ";
    }
    std::cout << "\n";

    std::cout << "validate_links: " << lst.validate_links() << "\n";

    lst.clear();

    std::cout << "after clear:\n";
    std::cout << "  head == nullptr: " << (lst.head == nullptr) << "\n";
    std::cout << "  tail == nullptr: " << (lst.tail == nullptr) << "\n";
    std::cout << "  empty: " << lst.empty() << "\n";
    std::cout << "  size: " << lst.size() << "\n";

    return 0;
}
