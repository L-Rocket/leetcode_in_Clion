//
// Created by lea on 2025/11/3.
//

#ifndef FIRSTMISSINGPOSITIVE_POLYNOMIAL_H
#define FIRSTMISSINGPOSITIVE_POLYNOMIAL_H
#include <iostream>
#include <map>

template <typename NumT>
class Polynomial{
private:
    std::map<unsigned int, NumT> map;
public:
    Polynomial();
    ~Polynomial();
    Polynomial operator+(const Polynomial & rhs) const;
    Polynomial operator-() const;
    Polynomial operator-(const Polynomial & rhs) const;
    Polynomial operator*(const NumT & n) const;
    Polynomial operator*(const Polynomial & rhs) const;
    bool operator!=(const Polynomial & rhs) const;
    bool operator==(const Polynomial & rhs) const;
    void addTerm(const NumT & c, unsigned p);
    Polynomial & operator+=(const Polynomial & rhs);
    Polynomial & operator-=(const Polynomial & rhs);
    Polynomial & operator*=(const Polynomial & rhs);
    Polynomial & operator*=(const NumT & rhs);
};

template<typename N>
std::ostream & operator<<(std::ostream & os, const Polynomial<N> & p);

#endif //FIRSTMISSINGPOSITIVE_POLYNOMIAL_H