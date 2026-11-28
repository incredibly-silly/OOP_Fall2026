#ifndef VECTOR_HPP
#define VECTOR_HPP

class Vector {
    public:
        Vector(int capacity = 10);
        Vector(const Vector& other);

        ~Vector();

        void push_back(int val);
        void print() const;

        void pop_back(); //Remove the last element
        bool empty() const; 
        int at(int index) const; //Remove element at index


    private:
        bool full() const;
        void allocateMemory(int new_capapcity);
        int* data; //Array of integers
        int size; //Represents the current number of elements
        int capacity; //Represents teh maximum number of elements the vector can hold
};

#endif