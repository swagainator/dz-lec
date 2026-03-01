#pragma once
#include <cstddef>
#include <utility>
#include <stdexcept>
template<class T>
struct BiList {
    T val;
    BiList<T>* next;
    BiList<T>* prev;
};
template<class T>
class DList {
public:
    BiList<T>* head;
    BiList<T>* tail;
    DList() noexcept;
    ~DList();
    DList(const DList&) = delete;
    DList& operator=(const DList&) = delete;
    DList(DList&& other) noexcept;
    DList& operator=(DList&& other) noexcept;
    void clear() noexcept;
    bool empty() const noexcept;
    std::size_t size() const noexcept;
    void push_back(const T& v);
    void push_front(const T& v);
    void pop_back();
    void pop_front();
    void from_array(const T* a, std::size_t n);
    bool validate_links() const noexcept;
private:
    void swap(DList& o) noexcept;
};
template<class T>
DList<T>::DList() noexcept : head(nullptr), tail(nullptr) {}
template<class T>
DList<T>::~DList() {
    clear();
}
template<class T>
DList<T>::DList(DList&& other) noexcept : head(other.head), tail(other.tail) {
    other.head = nullptr;
    other.tail = nullptr;
}
template<class T>
DList<T>& DList<T>::operator=(DList&& other) noexcept {
    if (this != &other) {
        clear();
        head = other.head;
        tail = other.tail;
        other.head = nullptr;
        other.tail = nullptr;
    }
    return *this;
}
template<class T>
void DList<T>::swap(DList& o) noexcept {
    std::swap(head, o.head);
    std::swap(tail, o.tail);
}
template<class T>
void DList<T>::clear() noexcept {
    BiList<T>* cur = head;
    while (cur != nullptr) {
        BiList<T>* nxt = cur->next;
        delete cur;
        cur = nxt;
    }
    head = nullptr;
    tail = nullptr;
}
template<class T>
bool DList<T>::empty() const noexcept {
    return head == nullptr;
}
template<class T>
std::size_t DList<T>::size() const noexcept {
    std::size_t count = 0;
    BiList<T>* cur = head;
    while (cur != nullptr) {
        ++count;
        cur = cur->next;
    }
    return count;
}
template<class T>
void DList<T>::push_back(const T& v) {
    BiList<T>* node = new BiList<T>{v, nullptr, tail};
    if (tail == nullptr) {
        head = node;
        tail = node;
    } else {
        tail->next = node;
        tail = node;
    }
}
template<class T>
void DList<T>::push_front(const T& v) {
    BiList<T>* node = new BiList<T>{v, head, nullptr};
    if (head == nullptr) {
        head = node;
        tail = node;
    } else {
        head->prev = node;
        head = node;
    }
}
template<class T>
void DList<T>::pop_back() {
    if (tail == nullptr) {
        throw std::underflow_error("pop_back on empty list");
    }
    BiList<T>* node = tail;
    tail = tail->prev;
    if (tail == nullptr) {
        head = nullptr;
    } else {
        tail->next = nullptr;
    }
    delete node;
}
template<class T>
void DList<T>::pop_front() {
    if (head == nullptr) {
        throw std::underflow_error("pop_front on empty list");
    }
    BiList<T>* node = head;
    head = head->next;
    if (head == nullptr) {
        tail = nullptr;
    } else {
        head->prev = nullptr;
    }
    delete node;
}
template<class T>
void DList<T>::from_array(const T* a, std::size_t n) {
    DList<T> tmp;
    for (std::size_t i = 0; i < n; ++i) {
        tmp.push_back(a[i]);
    }
    swap(tmp);
}
template<class T>
bool DList<T>::validate_links() const noexcept {
    if (head == nullptr && tail == nullptr) {
        return true;
    }
    if (head == nullptr || tail == nullptr) {
        return false;
    }
    if (head->prev != nullptr) {
        return false;
    }
    if (tail->next != nullptr) {
        return false;
    }
    BiList<T>* cur = head;
    while (cur != nullptr) {
        if (cur->next != nullptr && cur->next->prev != cur) {
            return false;
        }
        if (cur->prev != nullptr && cur->prev->next != cur) {
            return false;
        }
        cur = cur->next;
    }
    return true;
}