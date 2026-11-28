#include <iostream>
#include <string>
#include <stdexcept>

class MyException {
    public:
        MyException(int ec, const std::string& em) : err_code(ec), err_message(em) {

        }

        void printErrorMessage() const {
            std::cout << "Error code " << err_code;
            std::cout << ": " << err_message;
            std::cout << std::endl;
        }
    private:
        int err_code;
        std::string err_message;
};


class Fraction{
    public:
        //Constructor, two arg
        Fraction(int n = 0, int d = 1) : num(n), denom(d){

        }

        int quotient() const {
            if (denom == 0){
                throw 777; //Throwing of integer exception
            }
            else if (num * denom < 0) {
                throw std::string("Negative fraction");
            }
            else if ( num/denom > 100) {
                throw MyException(100, "The quotient is too big");
            }
            else if (num % 2 == 0) {
                throw std::logic_error("The numerator is even");
            }

            return num/denom;
        }
    private:
        int num, denom;
};

int main(void) {
    //Scan two integers and create a Fraction object
    int n1, n2;
    std::cout << "Enter numerator and denominator: ";
    std::cin >> n1 >> n2;

    //Create the Fraction object
    Fraction fr(n1, n2);

    try {
        int q = fr.quotient();

        //Print the quotient
        std::cout << "Quotient: " << q << std::endl;
    }
    catch (int ex) {
        std::cout << "Error code: " << ex << std::endl;
    }
    catch (const std::string& ex) {
        std::cout << ex << std::endl;
    }
    catch (const MyException& ex) {
        ex.printErrorMessage();
    }
    catch (...) {
        std::cout << "Other exception\n";
    }

    std::cout << "Program continues\n";
    
}