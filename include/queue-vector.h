#ifndef QUEUE_VECTOR_H
#define QUEUE_VECTOR_H
#include <cstddef>


template<class T, class TContainer>
class Queue
{
	TContainer data;
public:
    Queue() : data{} {}
    Queue(TContainer data1) : data{data1} {}
    Queue(int n, T el) : data{n, el} {}
    Queue(int n) : data{n} {}
	void push(const T& el) {data.insert(0, el);}
	void pop() {data.pop_back();}
	T front() const {return data[data.size() - 1];}
	T back() const {return data[0];}
	size_t size() const {return data.size();}
	void clear() {data.clear();}
	bool empty() const {return data.empty();}
};

#endif