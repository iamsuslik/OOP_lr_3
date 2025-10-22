#include "fiveugol.h"

#define M_PI 3.14159265358979323846

#include <iostream>
#include <cmath>

Fiveugol::Fiveugol(double side, std::string_view description)
    : Figure(description), m_side(side)
{
}

Fiveugol& Fiveugol::operator=(const Fiveugol& other) {
    if (this != &other) {
        m_side = other.m_side;
    }
    return *this;
}
Fiveugol& Fiveugol::operator=(Fiveugol&& other) noexcept {
    if (this != &other) {
        m_side = other.m_side;
        other.m_side = 0.0;
    }
    return *this;
}

void Fiveugol::get_center(double& x, double& y) const {
    x = 0.0;
    y = 0.0;
}

Fiveugol::operator double() const {
    return (5.0 * m_side * m_side) / (4.0 * tan(M_PI / 5.0));
}

void Fiveugol::print(std::ostream& os) const {
    os << "Fiveugol coordinates: ";
    double r = m_side / (2 * sin(M_PI / 5.0));
    for (int i = 0; i < 5; ++i) {
        double ugol = 2 * M_PI * i / 5.0;
        double x = r * cos(ugol);
        double y = r * sin(ugol);
        os << "(" << x << ", " << y << ") ";
    }
}

void Fiveugol::read(std::istream& is) {
    std::cout << "Введите сторону 5-угольника (Fiveugol): ";
    is >> m_side;
}

bool Fiveugol::operator==(const Figure& other) const {
    const Fiveugol* p = dynamic_cast<const Fiveugol*>(&other);
    if (!p) return false;
    return m_side == p->m_side;
}
