#pragma once
#include "functions.h"
using namespace std;

class music {
protected:
	string name;
	vector <string> authors;
	string album;
	int release_year;
	float time;
	float rating;

public:
	music();
	void print();
	void fill();// заполнение
	void edit();
	string to_save();
	string class_to_string();
	int load(vector <string>);

	string get_name();
	vector <string> get_authors();
	string get_album();
	int get_release_year();
	int get_time();
	float get_rating();

	void set_name(string new_name);
	void set_authors(vector <string> new_authors);
	void set_album(string new_album);
	void set_release_year(int new_release_year);
	void set_time(int new_time);
	void set_time(int index, int new_time);
	void set_rating(float new_rating);

	string get_author(int i);
	void add_author(string new_author);
	void edit_author();
	void delete_author();
	void set_author(int i, string new_author);




};
