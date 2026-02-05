
#include <iostream>
#include <string>

using namespace std;

class Figure
{
public:

	Figure()
	{
	
	}
	
	Figure(int number)
	{
		cout << name << side_count << endl;
	}

	int get_sides_count(int side)
	{
		return side_count = side;
	}

	string get_name(string name)
	{
		return this->name = name;
	}

private:

	int side_count = 0;
	string name = "Фигрура:	";

};

class Triangle:public Figure
{
public:
	Triangle()
	{
		cout << get_name("Триугольник:	") << Figure::get_sides_count(3) << endl;
	}

private:
	
};

class Quadrangel :public Figure
{
public:
	Quadrangel()
	{
		cout << get_name("Четырехугольник:	") << Figure::get_sides_count(4) << endl;
	}

private:
	
};


int main()
{
	setlocale(LC_ALL, "ru");

	cout << "Колличество сторон: " << endl;

	Figure first_figure(1);
	Triangle second_figure;
	Quadrangel third_figure;

}

