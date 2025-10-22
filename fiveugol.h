#ifndef FIVEUGOL_H
#define FIVEUGOL_H

#include "figure.h"

class Fiveugol : public Figure
{
public:
    Fiveugol() = default;
    Fiveugol(double side, std::string_view description = "Fiveugol");
    virtual ~Fiveugol() = default;

    Fiveugol& operator=(const Fiveugol& other);
    Fiveugol& operator=(Fiveugol&& other) noexcept;

    virtual void get_center(double& x, double& y) const;
    virtual explicit operator double() const;
    virtual void print(std::ostream& os) const;
    virtual void read(std::istream& is);
    virtual bool operator==(const Figure& other) const;

    double get_side() const {
        return m_side;
    }

private:
    double m_side{0.0};
};

#endif
