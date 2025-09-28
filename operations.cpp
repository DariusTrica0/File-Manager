#include "operations.hpp"
#include <iostream>
#include <filesystem>
#include <string>

namespace fs = std::filesystem;

static std::string read_line(const std::string& prompt) {
    std::cout << prompt;
    std::string s;
    std::getline(std::cin, s);
    return s;
}

void list_dir(){
    std::string path = read_line("Cale director (Enter pt. curent): ");
    
}