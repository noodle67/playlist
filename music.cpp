#include "music.h"

music::music() {
	cout << "создана композиция\n";
}
string  music::get_name() {
	return name;
}
vector <string> music::get_authors() {
	return authors;
}
string music::get_album() {
	return album;
}
int music::get_release_year() {
	return release_year;
}
int music::get_time() {
	return time;
}
float music::get_rating() {
	return rating;
}

void music::set_name(string new_name) {
	if (new_name.length() < 1) {
		cout << "Не менее одного символа\n";
		return;
	}
	name = new_name;
}
void music::set_authors(vector <string> new_authors) {
	if (new_authors.empty()) {
		cout << "Пустой список авторов\n";
		return;
	}
	authors = new_authors;
}

void music::set_album(string new_album)
{
	if (new_album.length() < 1) {
		cout << "Не менее одного символа\n";
		return;
	}
	album = new_album;
}

void music::set_release_year(int new_release_year) {
	if (new_release_year < -1000 || new_release_year > 2026) {
		cout << "Неверный год\n";
		return;
	}
	release_year = new_release_year;
}
//void music::set_time(int new_time) {
	//if (new_time < 0) {
	//	cout << "Не существует\n";
	//	return;
	//}
	//if (new_time.length() < 1; new_time.length() > 4) {
	//	cout << "Не существует\n";
	//	return;
	//}
	//time = new_time;
//}

void music::set_time(int new_time) {
	if (new_time < 0 || new_time > 5) {  //хрен знает что тут писать
		cout << "Неверный индекс\n";
		return;
	}
	//if (new_time.length() < 1) {
	//	cout << "Не менее одного символа\n";
	//	return;
	//}
	time = new_time;
}

void music::set_rating(float new_rating) {
	if (new_rating < 0) {
		cout << "Неверный рейтинг\n";
		return;
	}
	rating = new_rating;
}

string music::get_author(int index) {
	if (authors.empty()) {
		cout << "Список авторов пуст\n";
		return 0;
	}
	if (index < 0 || index >= authors.size()) {
		cout << "Неверный индекс\n";
		return 0;
	}
	return authors[index];
}
void music::add_author(string new_author) {
	if (new_author.length() < 1) {
		cout << "Не менее одного символа\n";
		return;
	}
	authors.push_back(new_author);
}
void music::edit_author() {
	if (authors.empty())
	{
		cout << "Автора нет\n";
		return;
	}
	string user_input;
	int index;
	cout << "Авторы:";
	for (int i = 0; i < authors.size(); i++)
		cout << "\n" << i + 1 << ". " << authors[i];
	cout << "\n";
	cout << "Введите номер автора для изменения: ";
	getline(cin, user_input);
	index = cast_to_int(user_input);
	index--;
	if (index < 0 || index >= authors.size()) {
		cout << "Неверный индекс\n";
		return;
	}
	cout << "\n";
	cout << "Введите новые данные автора: ";
	getline(cin, user_input);
	set_author(index, user_input);
}

void music::set_author(int index, string new_author) {
	if (index < 0 || index >= authors.size()) {
		cout << "Неверный индекс\n";
		return;
	}
	if (new_author.length() < 1) {
		cout << "Не менее одного символа\n";
		return;
	}
	authors[index] = new_author;
}



void music::delete_author() {
	if (authors.empty())
	{
		cout << "Автора нет\n";
		return;
	}
	string user_input;
	int index;
	cout << "Авторы:";
	for (int i = 0; i < authors.size(); i++)
		cout << "\n" << i + 1 << ". " << authors[i];
	cout << "\n";
	cout << "Введите номер автора для удаления: ";
	getline(cin, user_input);
	index = cast_to_int(user_input);
	index--;
	if (index < 0 || index >= authors.size()) {
		cout << "Неверный индекс\n";
		return;
	}
	authors.erase(authors.begin() + index);
}

void music::print() {
	cout << "Название композиции: " << name << "\n";
	if (authors.empty()) cout << "Автор неизвестен\n";
	else {
		cout << "Авторы:";
		for (int i = 0; i < authors.size(); i++)
			cout << "\n" << authors[i];
		cout << "\n";
	}
	cout << "Альбом: " << album << "\n";
	cout << "Год издания: " << release_year << "\n";
	cout << "Длительность: " << time << "\n";
	cout << "Рейтинг: " << rating << "\n";

}

void music::fill() {
	string user_input;
	int user_int_input;
	float user_float_input;
	cout << "Название композиции: ";
	getline(cin, user_input);
	set_name(user_input);
	cout << "Введите авторов,0 чтобы закончить: ";
	while (true)
	{
		getline(cin, user_input);
		if (user_input == "0")
			break;
		else add_author(user_input);
	}

	cout << "Альбом: ";
	getline(cin, user_input);
	set_album(user_input);
	cout << "Год издания: ";
	getline(cin, user_input);
	user_int_input = cast_to_int(user_input);
	set_release_year(user_int_input);
	cout << "Длительность: ";
	getline(cin, user_input);
	user_int_input = cast_to_int(user_input);
	set_time(user_int_input);
	cout << "Рейтинг: ";
	getline(cin, user_input);
	user_float_input = cast_to_float(user_input);
	set_rating(user_float_input);
}

string music::class_to_string() {
	string aggregate = "";
	aggregate += name;
	aggregate += "\n";
	aggregate += "<Авторы>";
	for (int i = 0; i < authors.size(); i++) {
		aggregate += "\n";
		aggregate += authors[i];
	}
	aggregate += "\n";
	aggregate += "</Авторы>";
	aggregate += "\n";
	aggregate += album;
	aggregate += "\n";
	aggregate += to_string(release_year);
	aggregate += "\n";
	aggregate += to_string(time);
	aggregate += "\n";
	aggregate += to_string(rating);
	aggregate += "\n";
	return (aggregate);
}

string music::to_save() {
	string agregate = "<Композиция>\n";
	agregate += class_to_string();
	agregate += "</Композиция>\n";
	return agregate;
}

int music::load(vector <string> tokens) {
	int int_buffer;
	float float_buffer;
	string buffer;
	int index = 0;
	set_name(tokens[index]);
	index++;
	index++;
	while (tokens[index] != "</Авторы>") {
		add_author(tokens[index]);
		index++;
	}
	index++;
	set_album(tokens[index]);
	index++;
	int_buffer = cast_to_int(tokens[index]);
	set_release_year(int_buffer);
	index++;
	int_buffer = cast_to_int(tokens[index]);
	set_time(int_buffer);
	index++;
	float_buffer = cast_to_float(tokens[index]);
	set_rating(float_buffer);
	index++;
	return index;
}