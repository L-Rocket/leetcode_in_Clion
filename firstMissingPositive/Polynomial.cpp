//
// Created by lea on 2025/11/3.
//

#include "Polynomial.h"

template <typename NumT>
Polynomial<NumT>::Polynomial() : map({0, 0}) {};

template <typename NumT>
Polynomial<NumT>::~Polynomial() = default;

template <typename NumT>
Polynomial<NumT> Polynomial<NumT>::operator+(const Polynomial & rhs) const {
	Polynomial<NumT> res{};
    for (typename std::map<unsigned int, NumT>::iterator it = map.begin();
            it != map.end(); it++){
        res.addTerm(&it->second, it->first);
    }
    for (typename std::map<unsigned int, NumT>::iterator it = rhs.map.begin();
            it != rhs.map.end(); it++){
        unsigned int key = it->first;
        res.map[key] += it->second;
    }
    return res;
}

template <typename NumT>
Polynomial<NumT> Polynomial<NumT>::operator-() const {
	Polynomial<NumT> res{};
    for (typename std::map<unsigned int, NumT>::iterator it = map.begin();
            it != map.end(); it++){
        NumT temp = -it->second;
        res.addTerm(&temp, it->first);
    }
    return res;
}

template <typename NumT>
Polynomial<NumT> Polynomial<NumT>::operator-(const Polynomial & rhs) const {
	Polynomial<NumT> res{};
    for (typename std::map<unsigned int, NumT>::iterator it = map.begin();
            it != map.end(); it++){
        res.addTerm(&it->second, it->first);
    }
    for (typename std::map<unsigned int, NumT>::iterator it = rhs.map.begin();
            it != rhs.map.end(); it++){
        unsigned int key = it->first;
        res.map[key] -= it->second;
    }
    return res;
}

template <typename NumT>
Polynomial<NumT> Polynomial<NumT>::operator*(const NumT & n) const {
    Polynomial<NumT> res{};
    for (typename std::map<unsigned int, NumT>::iterator it = map.begin();
            it != map.end(); it++){
        NumT temp = n * it->second;
        res.addTerm(&temp, it->first);
    }

    return res;
}

template <typename NumT>
Polynomial<NumT> Polynomial<NumT>::operator*(const Polynomial & rhs) const {
	Polynomial<NumT> res{};
    for (typename std::map<unsigned int, NumT>::iterator it = map.begin();
            it != map.end(); it++){
        unsigned int key = it->second;
        NumT value = it->first;

        for (typename std::map<unsigned int, NumT>::iterator it2 = rhs.map.begin();
            it2 != rhs.map.end(); it2++){
            unsigned int key2 = it->second;
            NumT value2 = it->first;

            res.map[key + key2] += value*value2;
        }
    }

    return res;
}

template <typename NumT>
bool Polynomial<NumT>::operator==(const Polynomial & rhs) const {
	if (this->map.size() != rhs.map.size()){
        return false;
    }
    typename std::map<unsigned int, NumT>::iterator it1 = map.begin();
    typename std::map<unsigned int, NumT>::iterator it2 = rhs.map.begin();

    while (it1 != map.end()){
        bool flag = (it1->first == it2.first) && (it1->second == it2.second);
        if (!flag){
            return false;
        }
        it1++;
        it2++;
    }
    return true;
}

template <typename NumT>
bool Polynomial<NumT>::operator!=(const Polynomial & rhs) const {
    return !(*this == rhs);
}

template <typename NumT>
void Polynomial<NumT>::addTerm(const NumT & c, unsigned p) {
	map[p] = c;
}

template <typename NumT>
Polynomial<NumT> & Polynomial<NumT>::operator+=(const Polynomial & rhs) {

    for (typename std::map<unsigned int, NumT>::iterator it = rhs.map.begin();
            it != rhs.map.end(); it++){
        unsigned int key = it->first;
        map[key] += it->second;
    }
    return *this;
}

template <typename NumT>
Polynomial<NumT> & Polynomial<NumT>::operator-=(const Polynomial & rhs) {
	for (typename std::map<unsigned int, NumT>::iterator it = rhs.map.begin();
            it != rhs.map.end(); it++){
        unsigned int key = it->first;
        map[key] -= it->second;
    }
    return *this;
}

template <typename NumT>
Polynomial<NumT> & Polynomial<NumT>::operator*=(const Polynomial & rhs) {
	for (typename std::map<unsigned int, NumT>::iterator it = rhs.map.begin();
            it != rhs.map.end(); it++){
        unsigned int key = it->first;
        map[key] *= it->second;
    }
    return *this;
}

template <typename NumT>
Polynomial<NumT> & Polynomial<NumT>::operator*=(const NumT & rhs) {
	for (typename std::map<unsigned int, NumT>::iterator it = rhs.map.begin();
            it != rhs.map.end(); it++){
        unsigned int key = it->first;
        map[key] *= it->second;
    }
    return *this;
}