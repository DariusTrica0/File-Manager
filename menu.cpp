#include <iostream>
#include "operations.h"

void run_menu(){
    while(true){
        std::cout << "\n File Manager \n";
        std::cout << "1) Listeaza director\n";
        std::cout << "2) Copiaza fisier/director\n";
        std::cout << "3) Muta/redenumeste\n";
        std::cout << "4) Sterge\n";
        std::cout << "5) Creeaza director\n";
        std::cout << "0) Iesire\n";
        std::cout << "Alege: ";

        int opt = -1;
        if(!(std::cin >> opt)){
            std::cin.clear();
            std::cin.ignore(10000, '\n');
            std::cout << "Optiune Invalida. \n";
            continue;
        }
        std::cin.ignore(10000, '\n');

        switch (opt)
        {
        case 1: list_dir();
            
            break;
        case 2: copy_entry();
            
            break;    
        case 3: move_entry();
            
            break;
        case 4: delete_entry();
            
            break;
        case 5: make_dir();
            
            break; 
        case 0: std::cout << "La revedere!\n"; return;
            
            break;                                           
        default: std::cout << "Optiune invalida.\n";
            break;
        }
    }


}