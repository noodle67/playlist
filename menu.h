#pragma once
#include "music.h"
class menu {
private:
	vector <music*> musics;
public:
	menu();
	void main_menu();
	void print_musics();
	void edit_menu();

	void add_music();
	void edit_music();
	void delete_music();
	void save();
	void load();


};
