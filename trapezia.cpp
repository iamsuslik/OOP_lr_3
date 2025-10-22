#include "trapezia.h"
#include <iostream>

Trapezia::Trapezia(double osnovanie1, double osnovanie2, double height, std::string_view description)
    : Figure(description), m_osnovanie1(osnovanie1), m_osnovanie2(osnovanie2), m_height(height)
{
}



Trapezia& Trapezia::operator=(const Trapezia& other)
{
    if (this != &other) {
        m_osnovanie1 = other.m_osnovanie1;
        m_osnovanie2 = other.m_osnovanie2;
        m_height = other.m_height;
    }
    return *this;
}

Trapezia& Trapezia::operator=(Trapezia&& other) noexcept
{
    if (this != &other) {
        m_osnovanie1 = other.m_osnovanie1;
        m_osnovanie2 = other.m_osnovanie2;
        m_height = other.m_height;

        other.m_osnovanie1 = 0.0;
        other.m_osnovanie2 = 0.0;
        other.m_height = 0.0;
    }
    return *this;
}

void Trapezia::get_center(double& x, double& y) const {
    x = (m_osnovanie1 + m_osnovanie2) / 4.0;
    y = m_height / 2.0;
}

Trapezia::operator double() const {
    return 0.5 * (m_osnovanie1 + m_osnovanie2) * m_height;
}

void Trapezia::print(std::ostream& os) const {
    os << "Координаты трапеции: "
       << "A(0, 0), "
       << "B(" << m_osnovanie1 << ", 0), "
       << "C(" << m_osnovanie2 << ", " << m_height << "), "
       << "D(0, " << m_height << ")";
}

void Trapezia::read(std::istream& is) {
    std::cout << "Введите osnovanie1 osnovanie2 height трапеции (Trapezia): ";
    is >> m_osnovanie1 >> m_osnovanie2 >> m_height;
}

bool Trapezia::operator==(const Figure& other) const {
    const Trapezia* trapezia_2 = dynamic_cast<const Trapezia*>(&other);
    if (!trapezia_2) return false;
    
    return (m_osnovanie1 == trapezia_2->m_osnovanie1) &&
           (m_osnovanie2 == trapezia_2->m_osnovanie2) &&
           (m_height == trapezia_2->m_height);
}
