#include <iostream>
#include <stdexcept>
#include <fstream> 

double calculate(double a, double b, char op);
void saveCalculations(double a, double b, char op, double result);

int main() {
    double num1, num2;
    char op;
    int input;
    while (true){
        try {
        std::cout << "Enter an expression (ex. 12 / 7): ";
        std::cin >> num1;

        if (std::cin.fail()) {  // fail() returns true if the input stream is in a failed state.
           throw std::invalid_argument("First input is not a number");
        }

        std::cin >> op;

        if (std::cin.fail()) {
           throw std::invalid_argument("Operator input failed");
        }

        std::cin >> num2;

        if (std::cin.fail()) {
           throw std::invalid_argument("Second input is not a number");
        }


        double result = calculate(num1, num2, op);
        std::cout << "Result: " << result << std::endl;
        
        // Save into file
        saveCalculations(num1, num2, op, result);
        
    }
    // TODO 2
    // Catch all using catch(const std::exception& e)
    // Print error using e.what()
    catch(const std::exception& e){
        std::cout << e.what() << std::endl;
    }
    
    std::cout << "Press 1 to continue; 0 to exit" << std::endl;
    std::cin >> input;
    if (input == 1){
        continue;
    }
    else if(input == 0){ // !std::cin.fail() && input == 0
        break;
    }

    return 0;
}

    }
    
// TODO 1: Complete this function
// Throw appropriate built-in exceptions
// Division by zero → std::overflow_error
// Invalid operator (not +, -, *, /) -> std::invalid_argument
double calculate(double a, double b, char op) {
    if (op == '+'){
        return a = b;
    }
    else if(op == '-'){
        return a - b;
    }
    else if(op == '*'){
        return a * b;
    }
    else if(op == '/' && b == 0){
        throw std::overflow_error("Division by zero");
    }
    else if(op == '/'){
        return a / b;
    }
    else{
        throw std::invalid_argument("Incorrect operator");
    }

    return 0.0; // placeholder
}

void saveCalculations(double a, double b, char op, double result){
    
    std::ofstream out;
    out.open("history.txt", std::ios::app); // Open file in append mode
    
    // Check if the file was open
    if (out.fail()){
        throw std::runtime_error("Unable to open the file");
    }
    
    // Writing into a file
    out << a << " " << op << " " << b << "=" << result << std::endl;
    
    out.close();
}


