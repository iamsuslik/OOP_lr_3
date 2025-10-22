#ifndef ROMB_H
#define ROMB_H

#include "figure.h"

class Romb : public Figure
{
public:
    Romb() = default;
    Romb(double diagonal1, double diagonal2, std::string_view description = "Romb");
    virtual ~Romb() = default;

    Romb& operator=(const Romb& other);
    Romb& operator=(Romb&& other) noexcept;

    virtual void get_center(double& x, double& y) const;
    virtual explicit operator double() const;
    virtual void print(std::ostream& os) const;
    virtual void read(std::istream& is);
    virtual bool operator==(const Figure& other) const;

    // геттеры
    double get_diagonal1() const {
        return m_diagonal1;
    }
    double get_diagonal2() const {
        return m_diagonal2;
    }

private:
    double m_diagonal1{0.0};
    double m_diagonal2{0.0};
};


#endif // ROMB_H
