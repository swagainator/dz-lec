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
