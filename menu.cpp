#include "menu.h"
menu::menu() {
	cout << "Создано меню\n";
}
void menu::main_menu() {
	string user_input;
	int index;
	string menu_description = "Главное меню\n1. Все книги\n";
	menu_description += "2. Редактирование\n3. Сохранить\n";
	menu_description += "4. Загрузить\n0. Выход\n";
	while (1) {
		cout << menu_description;
		getline(cin, user_input);
		index = cast_to_int(user_input);
		switch (index)
		{
		case 1:
			print_musics();
			break;
		case 2:
			edit_menu();
			break;
		case 3:
			save();
			break;
		case 4:
			load();
			break;
		case 0:
			return;
		default:
			cout << "Неверный ввод\n";
			break;
		}
	}

}
void menu::print_musics() {
	for (int i = 0; i < musics.size(); i++) {
		cout << i + 1 << ". ";
		musics[i]->print();
	}
}
void menu::edit_menu() {
	string user_input;
	int index;
	string menu_description = "Меню редактирования\n1. Добавить композицию\n";
	menu_description += "2. Редактирование композиции\n3. Удалить композицию\n";
	menu_description += "0. Выход в главное меню\n";
	while (true) {
		cout << menu_description;
		getline(cin, user_input);
		index = cast_to_int(user_input);
		switch (index) {
		case 1:
			add_music();
			break;
		case 2:
			edit_music();
			break;
		case 3:
			delete_music();
			break;
		case 0:
			return;
		default:
			cout << "Неверный ввод\n";
			break;
		}
	}
}
void menu::add_music() {
	music* new_music = new music();
	new_music->fill();
	musics.push_back(new_music);
	cout << "Композиция добавлена\n";
}
void menu::edit_music() {
	cout << "edit_music\n";
}
void menu::delete_music() {
	cout << "delete_music\n";
}

void menu::save() {
	ofstream save_file;
	save_file.open("Плейлист.txt");
	for (int i = 0; i < musics.size(); i++) {
		save_file << musics[i]->to_save();
	}
	save_file.close();
	cout << "Сохранено\n";
}
void menu::load() {
	musics.clear();
	ifstream load_file;
	load_file.open("Плейлист.txt");
	string buffer;
	vector <string> tokens;
	while (getline(load_file, buffer)) {
		tokens.clear();
		if (buffer == "<Композиция>") {
			while (getline(load_file, buffer)) {
				if (buffer == "</Композиция>") break;
				tokens.push_back(buffer);
			}
			music* new_music = new music();
			new_music->load(tokens);
			musics.push_back(new_music);
		}

	}
	cout << "Загружен\n";
}

