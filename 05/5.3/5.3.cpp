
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



	int get_sides_count()
	{
		return side_count;
	}

	bool get_accuracy()
	{
		return accuracy;
	}

	string get_name()
	{
		return name;
	}



	virtual int get_a()
	{
		return 0;
	}
	virtual int get_b()
	{
		return 0;
	}
	virtual int get_c()
	{
		return 0;
	}
	virtual int get_d()
	{
		return 0;
	}

	virtual int get_A()
	{
		return 0;
	}
	virtual int get_B()
	{
		return 0;
	}
	virtual int get_C()
	{
		return 0;
	}
	virtual int get_D()
	{
		return 0;
	}

protected:

	int const corner_90 = 90;


	int get_sides_count(int side_count)
	{

		return 	this->side_count = side_count;
	}

	bool get_accuracy(bool accuracy)
	{
		return this->accuracy = accuracy;
	}

	string get_name(string& name)
	{

		return this->name = name;
	}

	

private:

	bool accuracy = 1;
	int side_count = 0;
	string name = "Фигрура:	";
	

};

class Triangle :public Figure
{
public:

	Triangle()
	{
		get_sides_count(side_count);
	}

	Triangle(int a, int b, int c, int A, int B, int C)
	{
		get_name(name);

		get_a(a); get_b(b); get_c(c);
		get_A(A); get_B(B); get_C(C);

		get_accuracy(check());
		get_sides_count(side_count);
		
	}


	int get_a() override
	{
		return a;
	}
	int get_b() override
	{
		return b;
	}
	int get_c() override
	{
		return c;
	}

	int get_A() override
	{
		return A;
	}
	int get_B() override
	{
		return B;
	}
	int get_C() override
	{
		return C;
	}


protected:

	bool check()
	{
		if (A + B + C != 180)
		{
			return 0;
		}
	} 

	int get_a(int a)
	{
		return this->a = a;
	}
	int get_b(int b)
	{
		return this->b = b;
	}
	int get_c(int c)
	{
		return this->c = c;
	}

	int get_A(int A)
	{
		return this->A = A;
	}
	int get_B(int B)
	{
		return this->B = B;
	}
	int get_C(int C)
	{
		return this->C = C;
	}


private:

	int a = 0;
	int b = 0;
	int c = 0;

	int A = 0;
	int B = 0;
	int C = 0;

	const int side_count = 3;
	string name = "Треугольник: ";

};

class Right_angled : public Triangle
{
public:
	Right_angled(int a, int b, int c, int A, int B)
	{

		get_name(name);

		get_a(a); get_b(b); get_c(c);
		get_A(A); get_B(B); get_C(corner_90);

		get_accuracy(check());

	}



private:

	string name = "Прямоугольгый треугольник: ";
};

class Isosceles : public Triangle
{
public:
	Isosceles(int a, int b, int A, int B)
	{
		get_name(name);

		get_a(a); get_b(b); get_c(a);
		get_A(A); get_B(B); get_C(A);

		get_accuracy(check());


	}



private:

	string name = "Равнобедренный треугольник: ";

};

class Equilateral : public Triangle
{
public:

	Equilateral(int a, int A)
	{
		get_name(name);

		get_a(a); get_b(a); get_c(a);
		get_A(A); get_B(A); get_C(A);

		get_accuracy(check());

	}



private:

	string name = "Равносторонний треугольник: ";

};


class Quadrangel :public Figure
{
public:
	Quadrangel()
	{
		get_sides_count(side_count);
	}

	Quadrangel(int a, int b, int c, int d, int A, int B, int C, int D)
	{
		get_name(name);

		get_a(a); get_b(b); get_c(c); get_d(d);
		get_A(A); get_B(B); get_C(C); get_D(D);

		get_accuracy(check());
		get_sides_count(side_count);

	}



	int get_a() override
	{
		return a;
	}
	int get_b() override
	{
		return b;
	}
	int get_c() override
	{
		return c;
	}
	int get_d() override
	{
		return d;
	}

	int get_A() override
	{
		return A;
	}
	int get_B() override
	{
		return B;
	}
	int get_C() override
	{
		return C;
	}
	int get_D() override
	{
		return D;
	}

protected:

	bool check()
	{
		if (A + B + C + D != 360)
		{
			return 0;
		}
	}

	int get_a(int a)
	{
		return this->a = a;
	}
	int get_b(int b)
	{
		return this->b = b;
	}
	int get_c(int c)
	{
		return this->c = c;
	}
	int get_d(int d)
	{
		return this->d = d;
	}

	int get_A(int A)
	{
		return this->A = A;
	}
	int get_B(int B)
	{
		return this->B = B;
	}
	int get_C(int C)
	{
		return this->C = C;
	}
	int get_D(int D)
	{
		return this->D = D;
	}

private:
	int a = 0;
	int b = 0;
	int c = 0;
	int d = 0;

	int A = 0;
	int B = 0;
	int C = 0;
	int D = 0;

	const int side_count = 4;
	string name = "Четырехугольник: ";
};

class Parallelogram : public Quadrangel
{
public:

	Parallelogram()
	{

	}

	Parallelogram(int a, int b, int A, int B)
	{
		get_name(name);

		get_a(a); get_b(b); get_c(a); get_d(b);
		get_A(A); get_B(B); get_C(A); get_D(B);

		get_accuracy(check());

	}



private:

	string name = "Паралелограмм: ";

};

class Rectangel : public Parallelogram
{
public:


	Rectangel(int a, int b)
	{

		get_name(name);

		get_a(a); get_b(b); get_c(a); get_d(b);
		get_A(corner_90); get_B(corner_90); get_C(corner_90); get_D(corner_90);

		get_accuracy(check());

	}



private:

	string name = "Прямоугольник: ";

};

class Square : public Quadrangel
{
public:

	Square(int a)
	{

		get_name(name);

		get_a(a); get_b(a); get_c(a); get_d(a);
		get_A(corner_90); get_B(corner_90); get_C(corner_90); get_D(corner_90);

		get_accuracy(check());

	}



private:

	string name = "Квадрат: ";

};



class Rhomb : public Parallelogram
{
public:


	Rhomb(int a, int A, int B)
	{

		get_name(name);

		get_a(a); get_b(a); get_c(a); get_d(a);
		get_A(A); get_B(B); get_C(A); get_D(B);

		get_accuracy(check());

	}



private:

	string name = "Ромб: ";

};

void print_info(Figure* figure)
{

	cout << figure->get_name() << endl
		<< (figure->get_accuracy() == 0 ? "Не правильная" : "Правильная") << endl
		<< "Колличество сторон: " << figure->get_sides_count();

		if (figure->get_a() && figure->get_b() && figure->get_c() && figure->get_A() && figure->get_B() && figure->get_C() != 0)
		{
			cout << endl << "Стороны: " << "a=" << figure->get_a() << " " << "b=" << figure->get_b() << " " << "c=" << figure->get_c() << " ";
			if (figure->get_d() != 0) cout << "d=" << figure->get_d(); cout << endl;

			cout << "Углы: " << "A=" << figure->get_A() << " " << "B=" << figure->get_B() << " " << "C=" << figure->get_C() << " ";
			if (figure->get_d() != 0) cout << "d=" << figure->get_d(); 
		}

		cout << endl << endl << endl;

}

int main()
{
	setlocale(LC_ALL, "ru");

	Figure figure;

	Triangle triangle(10, 20, 30, 50, 60, 70);
	Right_angled right_angled_0(10, 20, 30, 50, 60);
	Right_angled right_angled_1(10, 20, 30, 50, 40);
	Isosceles isosceles(10, 20, 50, 60);
	Equilateral equilateral(30, 60);

	Quadrangel quadrangel(10, 20, 30, 40, 50, 60, 70, 80);
	Rectangel rectangel(10, 20);
	Square square(20);
	Parallelogram parallelogram(20, 30, 30, 40);
	Rhomb rhomb(30, 30, 40);


	print_info(&figure);

	print_info(&triangle);
	print_info(&right_angled_0);
	print_info(&right_angled_1);
	print_info(&isosceles);
	print_info(&equilateral);

	print_info(&quadrangel);
	print_info(&rectangel);
	print_info(&square);
	print_info(&parallelogram);
	print_info(&rhomb);

}

