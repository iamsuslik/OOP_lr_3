#include "romb.h"
#include <iostream>
#include <cmath>

Romb::Romb(double diagonal1, double diagonal2, std::string_view description)
    : Figure(description), m_diagonal1(diagonal1), m_diagonal2(diagonal2)
{
}

Romb& Romb::operator=(const Romb& other) {
    if (this != &other) {
        m_diagonal1 = other.m_diagonal1;
        m_diagonal2 = other.m_diagonal2;
    }
    return *this;
}


Romb& Romb::operator=(Romb&& other) noexcept
{
    if (this != &other) {
        m_diagonal1 = other.m_diagonal1;
        m_diagonal2 = other.m_diagonal2;

        other.m_diagonal1 = 0.0;
        other.m_diagonal2 = 0.0;
    }
    return *this;
}


void Romb::get_center(double& x, double& y) const {
    x = 0.0;
    y = 0.0;
}


Romb::operator double() const {
    return m_diagonal1 * m_diagonal2 * 0.5;
}


void Romb::print(std::ostream& os) const {
    double d1 = m_diagonal1 / 2.0;
    double d2 = m_diagonal2 / 2.0;

    os << "Romb coordinates: "
       << "A(0, " << d2 << "), "
       << "B(" << d1 << ", 0), "
       << "C(0, " << -d2 << "), "
       << "D(" << -d1 << ", 0)";
}

void Romb::read(std::istream& is) {
    std::cout << "Введите diagonal1 diagonal2 ромба (Romb): ";
    is >> m_diagonal1 >> m_diagonal2;
}


bool Romb::operator==(const Figure& other) const {
    const Romb* romb_2 = dynamic_cast<const Romb*>(&other);
    if (!romb_2) return false;
    
    return (m_diagonal1 == romb_2->m_diagonal1) &&
           (m_diagonal2 == romb_2->m_diagonal2);
}
