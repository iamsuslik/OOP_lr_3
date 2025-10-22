#include "array.h"

Array::Array() {
    m_data = nullptr;
    m_size = 0;
    m_capacity = 0;
}

Array::~Array() {
    for (size_t i=0; i < m_size; ++i) {
        delete m_data[i];
    }
    delete[] m_data;
}

void Array::Resize(size_t new_capacity) {
    if (new_capacity < m_size) {
        std::cout << "ОШИБКА! (новый размер меньше текущего)\n";
        return;
    }

    Figure** temp = new Figure*[new_capacity];
    for (size_t i = 0; i < m_size; ++i) {
        temp[i] = m_data[i];
    }
    delete[] m_data;
    m_data = temp;
    m_capacity = new_capacity;
}

void Array::Add(Figure* fig) {
    if (m_size >= m_capacity) {
        size_t new_cap = (m_capacity == 0) ? 2 : m_capacity * 2;
        Resize(new_cap);
    }
    m_data[m_size++] = fig;
}

void Array::Remove(size_t index) {
    if (index >= m_size) {
        std::cout << "Неверный индекс!\n";
        return;
    }
    delete m_data[index];
    for (size_t i = index; i < m_size - 1; ++i) {
        m_data[i] = m_data[i + 1];
    }
    --m_size;
}

void Array::Print_all() const {
    if (m_size == 0) {
        std::cout << "Массив пуст\n";
        return;
    }
    for (size_t i = 0; i < m_size; ++i) {
        std::cout << i << ": " << *m_data[i] << std::endl;
        double x, y;
        m_data[i]->get_center(x, y);
        std::cout << "  Центр: (" << x << ", " << y << ")\n";
        std::cout << "  Площадь: " << static_cast<double>(*m_data[i]) << "\n\n";
    }
}

double Array::Sum_area() const {
    double sum = 0.0;
    for (size_t i = 0; i < m_size; ++i) {
        sum += static_cast<double>(*m_data[i]);
    }
    return sum;
}
