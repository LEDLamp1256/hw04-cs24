// heap.cpp
// Dylan Lee

#include "heap.h"
#include <iostream>
using std::cout;

// Builds a heap from the range [start, end) using the heapify algorithm
// Should run in O(n) time
Heap::Heap(std::vector<int>::iterator start, std::vector<int>::iterator end){

}

// Pushes a value into the heap, then ensures
// the heap is correctly arranged
void Heap::push(int value){

}

// Pops the minimum value off the heap
// (but does not return it), then ensures
// the heap is correctly arranged
void Heap::pop(){
  vdata[0] = vdata[vdata.size()-1];
  vdata.pop_back();
  int i = 0;
  while(true){ //heapify downward to fix da heap structure
    int left = 2*i+1;
    int right = 2*i+2;
    int largest = i;
    if (left < vdata.size() && vdata[left] > vdata[largest]) {
      largest = left;
    }
    if (right < vdata.size() && vdata[right] > vdata[largest]) {
      largest = right;
    }
    if (largest == i){
      break;
    }
    int temp = vdata[i];
    vdata[i] = vdata[largest];
    vdata[largest] = temp;
    i = largest;
  }
}

// Returns the minimum element in the heap
int Heap::top(){
  return vdata[0];
}

// Returns true if the heap is empty, false otherwise
bool Heap::empty(){
  return vdata.size() == 0;
}
    