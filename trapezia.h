#ifndef TRAPEZIA_H
#define TRAPEZIA_H

#include "figure.h"

class Trapezia : public Figure
{
public:
    Trapezia() = default;
    
    Trapezia(double osnovanie1, double osnovanie2, double height, std::string_view description = "Trapezia");

    virtual ~Trapezia() = default;

    Trapezia& operator=(const Trapezia& other);
    Trapezia& operator=(Trapezia&& other) noexcept;

    virtual void get_center(double& x, double& y) const;
    virtual explicit operator double() const;
    virtual void print(std::ostream& os) const;
    virtual void read(std::istream& is);
    virtual bool operator==(const Figure& other) const;



    double get_osnovanie1() const {
        return m_osnovanie1;
    }
    double get_osnovanie2() const {
        return m_osnovanie2;
    }
    double get_height() const {
        return m_height;
    }

private:
    double m_osnovanie1{0.0};
    double m_osnovanie2{0.0};
    double m_height{0.0};
};

#endif // TRAPEZIA_H
