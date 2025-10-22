#ifndef ARRAY_H
#define ARRAY_H

#include <iostream>
#include "figure.h"

class Array {
public:
    Array();
    ~Array();
    
    void Add(Figure* fig);
    void Remove(size_t index);
    void Print_all() const;
    double Sum_area() const;

    size_t GetSize() const {
        return m_size;
    }

private:
    Figure** m_data;
    size_t m_size;
    size_t m_capacity;

    void Resize(size_t new_capacity);
};

#endif 
