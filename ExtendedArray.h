#ifndef EXTENDEDARRAY_H
#define EXTENDEDARRAY_H

#include "Array.h"
#include <algorithm>
#include <numeric>

class ExtendedArray : public Array {
   public:
   using Array::Array;
   
   double mean() const{
    if (data.empty()) return 0;
    double sum = std::accumulate(data.begin(), data.end(), 0.0);
    return sum/data.size();
   }
   double median() const {
    if ( data.empty()) return 0;
    std::vector<double> temp= data;
    std::sort(temp.begin(), temp.end());
    size_t n = temp.size();
    if(n%2 == 0)
        return(temp[n/2 - 1] + temp[n/2]) / 2.0;
    else
        return temp[n/2];
   } 
   double minValue() const{
    if (data.empty()) return 0;
    return *std::min_element(data.begin(), data.end());
   }
   double maxValue() const {
    if(data.empty()) return 0;
    return *std::max_element(data.begin(), data.end());
   }
};
#endif