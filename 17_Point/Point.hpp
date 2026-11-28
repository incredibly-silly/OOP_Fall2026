#ifndef POINT_HPP
#define POINT_HPP 

#include <string>

class Point {
    public:
        Point(int x = 0, int y = 0, const std::string& tag = "");
        std::string toString() const;

        //TODO
        // ~Point();
        // Point(const Point& other);
        // Point& operator=(const Point& other);

        // Logical Operators
        bool operator==(const Point& other) const;
        bool operator!=(const Point& other) const;

        // Subscript Operator
        int& operator[](int index);

        // Arithmetic Operators
        Point operator+(const Point& other) const;
        Point operator*(const Point& other) const;

        Point& operator+=(const Point& other);
        // Point& operator*=(const Point& other); //TODO

        //Perincrement operator
        Point& operator++();

        //Postincrement operator
        Point& operator++(int);

        //Perincrement operator
        // Point& operator--(); //TODO

        // //Postincrement operator
        // Point operator--(int); //TODO



    private:
        friend std::ostream& operator<<(std::ostream& out, const Point& other);
        friend std::istream& operator<<(std::istream& in, Point& other);

        int x, y;
        char* tag;
};


#endif