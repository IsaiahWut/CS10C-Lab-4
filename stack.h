#pragma once

#include <stdexcept>
#include <string>


// It is generally a bad idea to put 'using namespace std;' in a .h file
// It is almost as bad to do this... it is better to just use std::overflow_error
// error when you need it in an include so it is clear where it came from
using std::overflow_error;
using std::runtime_error;
using std::underflow_error;
using std::string;

// NOTE: Most styles prefer this to be called Stack instead of stack (using
// NOTE: a lead capital letter).  But zybooks expect 'stack' so we leave it
// NOTE: this way
template<typename T>
class stack {
  
  static constexpr unsigned MAX_SIZE = 20;
  
  #define MAX_SIZE (20)
  
  int size;
  T array[MAX_SIZE];
public:
  stack(): size(0){}

  // push(T val): inserts a new element (val) of type T (T could be integer or string)
  // into the data. If the data array is full, this function should throw an overflow_error
  // exception with error message "Called push on full stack.".
  void push(const T& value) {
    if(size == MAX_SIZE) throw std::overflow_error("Called push on full stack.");
    array[size++] = value;
  }

  // empty(): returns true if the stack is empty otherwise it returns false.
  bool empty() const {return (size == 0);}

  // pop(): removes the last element from data. If the data array is empty, this function
  // should throw an outofrange exception with error message "Called pop on empty stack.".
  void pop() {
    if(size == 0) throw std::out_of_range("Called pop on empty stack.");
    size--;
  }

  // pop_two(): removes the last two elements from data. If the data array is empty or is
  // of size 1, this function should throw an out_of_range exception. If empty then the error
  // message should be "Called pop_two on empty stack." If the size is 1 then the error
  // message should be "Called pop_two on a stack of size 1.".
  void pop_two() {
    if(size == 0) throw std::out_of_range("Called pop_two on empty stack.");
    if(size == 1) throw std::out_of_range("Called pop_two on a stack of size 1.");
    size = size - 2;
  }

  // top(): returns the top element of stack (last inserted element). If stack is empty,
  // this function should throw an underflow_error exception with error message
  // "Called top on empty stack.".
  T& top() {
    if(size == 0) throw std::underflow_error("Called top on empty stack.");
    return array[size - 1];
  }
  const T& top() const {
    if(size == 0) throw std::underflow_error("Called top on empty stack.");
    return array[size - 1];
  }
};
