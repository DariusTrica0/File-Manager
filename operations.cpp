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

void list_dir() {
    std::string path = read_line("Cale director (Enter pt. curent): ");
    if (path.empty()) path = fs::current_path().string();

    try {
        for (const auto& e : fs::directory_iterator(path)) {
            auto p = e.path();
            std::cout << (fs::is_directory(p) ? "[DIR] " : "      ")
                      << p.filename().string() << "\n";
        }
    } catch (const std::exception& ex) {
        std::cout << "Eroare: " << ex.what() << "\n";
    }
}

void copy_entry() {
    std::string src = read_line("Sursa: ");
    std::string dst = read_line("Destinatia: ");
    try {
        if (fs::is_directory(src))
            fs::copy(src, dst, fs::copy_options::recursive | fs::copy_options::overwrite_existing);
        else
            fs::copy_file(src, dst, fs::copy_options::overwrite_existing);
        std::cout << "Copiere reusita.\n";
    } catch (const std::exception& ex) {
        std::cout << "Eroare: " << ex.what() << "\n";
    }
}

void move_entry() {
    std::string src = read_line("Sursa: ");
    std::string dst = read_line("Destinatia: ");
    try {
        fs::rename(src, dst);
        std::cout << "Mutare/redenumire reusita.\n";
    } catch (const std::exception& ex) {
        std::cout << "Eroare: " << ex.what() << "\n";
    }
}

void delete_entry() {
    std::string p = read_line("Cale de sters: ");
    std::string confirm = read_line("Sigur? tasteaza DA ca sa confirmi: ");
    if (confirm != "DA") { std::cout << "Anulat.\n"; return; }

    try {
        fs::remove_all(p);
        std::cout << "Sters cu succes.\n";
    } catch (const std::exception& ex) {
        std::cout << "Eroare: " << ex.what() << "\n";
    }
}

void make_dir() {
    std::string p = read_line("Nume/cale director nou: ");
    try {
        if (fs::create_directories(p))
            std::cout << "Director creat.\n";
        else
            std::cout << "Nu s-a creat (exista deja?).\n";
    } catch (const std::exception& ex) {
        std::cout << "Eroare: " << ex.what() << "\n";
    }
}