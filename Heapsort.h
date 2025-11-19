#ifndef HEAPSORT_H
#define HEAPSORT_H

#include <iostream>
#include <vector>

class Heapsort{
    
    private:
        std::vector<int> A;
        int heap_size;
        
    public:
        void heapify(int i);
        void buildMaxHeap();
        Heapsort(const std::vector<int>& array);
        void sort();
        void print() const;
    
};

#endif