// heap.cpp
// Dylan Lee

#include "heap.h"
#include <iostream>
using std::cout;

// Builds a heap from the range [start, end) using the heapify algorithm
// Should run in O(n) time
Heap::Heap(std::vector<int>::iterator start, std::vector<int>::iterator end){
  vdata = std::vector<int>(start, end);
  for(int i = vdata.size()/2 - 1; i >= 0; i--){
    int j = i;
    while(true){
      int left = 2*j+1;
      int right = 2*j+2;
      int smallest = j;
      if(left < vdata.size() && vdata[left] < vdata[smallest]) {
        smallest = left;
      }
      if(right < vdata.size() && vdata[right] < vdata[smallest]) {
        smallest = right;
      }
      if(smallest == j){
        break;
      }
      int temp = vdata[j];
      vdata[j] = vdata[smallest];
      vdata[smallest] = temp;
      j = smallest;
    }
  }
}

// Pushes a value into the heap, then ensures
// the heap is correctly arranged
void Heap::push(int value){
  vdata.push_back(value);
  int i = vdata.size() - 1;
  while(i > 0){
    int parent = (i-1)/2;
    if(vdata[i] < vdata[parent]){
      int temp = vdata[i];
      vdata[i] = vdata[parent];
      vdata[parent] = temp;
      i = parent;
    }
    else{
      break;
    }
  }
}

// Pops the minimum value off the heap
// (but does not return it), then ensures
// the heap is correctly arranged
void Heap::pop(){
  vdata[0] = vdata[vdata.size()-1];
  vdata.pop_back();
  int i = 0;
  while(true){ 
    int left = 2*i+1;
    int right = 2*i+2;
    int smallest = i;
    if(left < vdata.size() && vdata[left] < vdata[smallest]) {
      smallest = left;
    }
    if(right < vdata.size() && vdata[right] < vdata[smallest]) {
      smallest = right;
    }
    if(smallest == i){
      break;
    }
    int temp = vdata[i];
    vdata[i] = vdata[smallest];
    vdata[smallest] = temp;
    i = smallest;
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
    