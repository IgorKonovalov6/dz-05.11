#ifndef ARRAY_H
#define ARRAY_H

#include <iostream>
#include <vector>

class Array {
protected:
std::vector<double> data;

public:
    Array()=default;
    Array(const std::vector<double>& d) : data(d) {}

    void add(double value) {
        data.push_back(value);
    }
    void remove(double value){
        for(auto it = data.begin(); it != data.end(); ++it) {
            if(*it == value){
                data.erase(it);
                return;
            }
        }
        std::cout << "element ne naiden v massive./n";
    }
    void print() const {
        std::cout << "Array: ";
        for(double v : data)
            std::cout << v << " ";
        std::cout << std::endl;
    }
        const std::vector<double>& getData() const{
            return data;
        }
};
#endif