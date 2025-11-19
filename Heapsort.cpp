#include "Heapsort.h"
#include <iostream>
#include <algorithm>

void Heapsort::heapify(int i){
    
        int left = 2 * i + 1;
        int right = 2 * i + 2;
        int largest = i;

        if (left < heap_size && A[left] > A[largest])
            largest = left;
        if (right < heap_size && A[right] > A[largest])
            largest = right;

        if (largest != i) {
            std::swap(A[i], A[largest]);
            heapify(largest);
        }
    
}

void Heapsort::buildMaxHeap(){
    
        heap_size = A.size();
        int start = heap_size / 2 - 1;
        for (int i = start; i >= 0; i--) {
            heapify(i);
        }
    
    
}

Heapsort::Heapsort(const std::vector<int>& array){
        A = array;
        heap_size = A.size();
}

void Heapsort::sort(){
        buildMaxHeap();
        
        for (int i = A.size() - 1; i >= 1; i--) {
            std::swap(A[0], A[i]);
            heap_size--;
            heapify(0);
        }
}
void Heapsort::print() const{
        for (int num : A)
        std::cout << num << " ";
        std::cout << std::endl;
}