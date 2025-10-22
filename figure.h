#ifndef FIGURE_H
#define FIGURE_H


#include <string>
#include <string_view>
#include <iostream>


class Figure 
{
protected:
    Figure() = default;
    Figure(std::string_view description);


public:
    virtual ~Figure() = default;
    virtual void get_center(double& x, double& y) const = 0;
    virtual explicit operator double() const = 0;
    virtual void print(std::ostream& os) const = 0;
    virtual void read(std::istream& is) = 0;
    virtual bool operator==(const Figure& other) const = 0;

private:
    std::string m_description{""};
};

inline std::ostream& operator<<(std::ostream& os, const Figure& f) {
    f.print(os);
    return os;
}

inline std::istream& operator>>(std::istream& is, Figure& f) {
    f.read(is);
    return is;
}

#endif
