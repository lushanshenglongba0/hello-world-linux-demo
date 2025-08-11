#include <iostream>
#include <fstream>
#include <ctime>

int main() {
    time_t now = time(0);
    char* dt = ctime(&now);
    
    std::string message = "Hello, World! Current local time: ";
    message += dt;
    
    std::cout << message;
    
    std::ofstream outfile("output.txt");
    outfile << message;
    outfile.close();
    
    std::cout << "Output saved to output.txt" << std::endl;
    
    return 0;
}