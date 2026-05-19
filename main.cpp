#include "menu.h"

int main()
{
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);
    //menu Menu;
    //Menu.main_menu();



    music* test = new music();
    test->fill();
    ofstream save_file;
    save_file.open("Плейлист.txt");
    save_file << test->to_save();

}

